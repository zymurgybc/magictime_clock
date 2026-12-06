#!/usr/bin/env python3
"""Control the MagicTime wooden clock over Bluetooth LE, from a Linux host with BlueZ gatttool.

The CC2541 module is a transparent UART bridge: bytes written to handle 0x0013 (ffe9)
come out on the STM32's UART4 at 9600 8N1. The STM32 firmware parses a Modbus-RTU-like
frame with one extra leading length byte:

    [len] [01] [func] [addr hi] [addr lo] ... [crc lo] [crc hi]

len   = number of bytes after it (index of the CRC high byte); not included in the CRC
01    = slave address
CRC   = Modbus CRC-16 over everything from the slave address to the byte before the CRC
A frame ends when the UART goes quiet. The clock never replies.

Usage examples:
    magictime.py time                 # set to this host's local time
    magictime.py time 2026-12-04 18:05:00
    magictime.py color 60 0 60        # single colour (0-85 each) and switch to style 0
    magictime.py color auto           # colour for the time of day, from SCHEDULE below
    magictime.py startup              # time + auto colour + clock mode, one connection
    magictime.py --retry 5 startup    # keep trying (30 s apart) if the clock is not reachable
    magictime.py style 1              # colour style 0-3: 0 single colour, 1 per-LED colours,
                                      # 2 built-in multicolour (overwrites per-LED), 3 animated
    magictime.py random               # random colour per LED (level 60), saved, style 1
    magictime.py random 30            # same, dimmer
    magictime.py leds 60 0 0          # every LED's saved colour the same (test the per-LED path)
    magictime.py mode clock           # clock | countdown | score | date
    magictime.py score 3 1            # left 3, right 1; switches to scoreboard
    magictime.py countdown 5 0        # 5 min 0 s, starts in countdown mode
    magictime.py raw 0D01100201...    # send a frame you built yourself (length byte included)
"""
import argparse, colorsys, datetime, random, re, subprocess, sys, threading, time

ADDR = "98:7B:F3:52:66:4C"
UART_HANDLE = 0x0013          # ffe9, write to STM32
CHUNK = 20                    # max bytes per BLE write
ANSI = re.compile(r"\x1b\[[0-9;]*[A-Za-z]")
RETRY_GAP = 30                # seconds between whole attempts with --retry

# Colour by time of day for "color auto" and "startup": (hour, minute, colour), where colour is
# (R, G, B) with levels 0-85, or "random" for a random colour per LED (see RANDOM_LEVEL).
# Each entry applies from its start time until the next entry's start time (wrapping at midnight).
# Cron re-rolls the random colours every 10 minutes during the "random" period.
SCHEDULE = [
    (5, 0, (40, 40, 40)),     # basic white from 05:00
    (8, 0, "random"),         # random colours from 08:00
    (21, 0, (0, 0, 30)),      # dimmed blue from 21:00
]
RANDOM_LEVEL = 60             # brightness for scheduled random colours, 1-85


def scheduled_color(now=None):
    now = now or datetime.datetime.now()
    t = now.hour * 60 + now.minute
    entries = sorted(SCHEDULE)
    current = entries[-1][2]              # before the first entry today: last entry from yesterday
    for h, m, rgb in entries:
        if h * 60 + m <= t:
            current = rgb
    return current


def crc16(data):
    crc = 0xFFFF
    for b in data:
        crc ^= b
        for _ in range(8):
            crc = (crc >> 1) ^ 0xA001 if crc & 1 else crc >> 1
    return crc


def frame(body):
    """body = slave address onward, without CRC. Returns the bytes to put on the wire."""
    c = crc16(body)
    pdu = bytes(body) + bytes([c & 0xFF, c >> 8])
    return bytes([len(pdu)]) + pdu


def write_regs(reg, data):
    """Function 0x10 (write multiple registers). data = raw register bytes, big-endian."""
    if len(data) % 2:
        data = bytes(data) + b"\x00"
    n = len(data) // 2
    return frame([1, 0x10, reg >> 8, reg & 0xFF, n >> 8, n & 0xFF, len(data)] + list(data))


# ---- commands -------------------------------------------------------------

def cmd_time(dt):
    # Registers 644-649. Year: both bytes. Month, day, hour, minute: low byte of each register.
    # Seconds: high byte of register 649.
    d = [dt.year >> 8, dt.year & 0xFF, 0, dt.month, 0, dt.day, 0, dt.hour, 0, dt.minute, dt.second, 0]
    return write_regs(644, d)


def even(b):
    """Blue rounded down to even. The firmware ends each colon update with a raw SPI write of the
    colour's low 16 bits (blue in the low byte) and the data line stays at its last bit: an odd blue
    leaves it high, the colon LEDs never see a reset, and the colon stops flashing (seen 2026-12-06)."""
    return b & ~1


def cmd_color(r, g, b):
    # Register 513-514. Firmware divides each byte by 3. Layout: [G, B, x, R].
    return write_regs(513, [g * 3, even(b) * 3, 0, r * 3])


LED_COUNT = 84                # per-LED colours (the 2 colon LEDs follow the style colour)


def cmd_leds(start, colors):
    # Function 0x11 at register 544 + first LED index; 3 LEDs per frame so it fits one 20-byte BLE write.
    # Per LED 4 bytes [G, R, x, B] (checked on the face); the firmware halves each byte. A frame whose first index is above 80
    # also saves the whole set to EEPROM, so it survives a power cut.
    reg = 544 + start
    body = [1, 0x11, reg >> 8, reg & 0xFF, 0]
    for r, g, b in colors:
        body += [g * 2, r * 2, 0, b * 2]
    return frame(body)


SAVE_GAP = 10.0   # s; the clock drops frames while it saves the palette (3 s too short, 10 s checked on the face).
                 # Frame lists put the save last, so this pause only guards anything sent after one.


def saves_palette(f):
    """A per-LED frame starting past LED 80 makes the clock save the palette to EEPROM."""
    return len(f) > 4 and f[2] == 0x11 and (f[3] << 8 | f[4]) - 544 > 80


def leds_frames(colors):
    """84 (R, G, B) tuples, levels 0-85 -> 28 frames, last one saves to EEPROM."""
    return [cmd_leds(i, colors[i:i + 3]) for i in range(0, LED_COUNT, 3)]


def random_colors(level=60, seed=None, count=LED_COUNT):
    """One reasonably random, clearly coloured LED each: random hue, fairly saturated, near the given level."""
    rng = random.Random(seed)
    out = []
    for _ in range(count):
        r, g, b = colorsys.hsv_to_rgb(rng.random(), rng.uniform(0.65, 1.0), rng.uniform(0.7, 1.0))
        out.append(tuple(round(v * level) for v in (r, g, b)))
    return out


def describe(spec):
    return spec if spec == "random" else "%d %d %d" % spec


def color_frames(spec):
    """(R, G, B) -> single colour in style 0; "random" -> random colour per LED in style 1."""
    if spec == "random":
        c = random_colors(RANDOM_LEVEL, count=LED_COUNT + 1)
        return per_led_frames(c[:LED_COUNT], c[LED_COUNT])
    if len(spec) != 3 or not all(0 <= v <= 85 for v in spec):
        sys.exit("colour levels are 0-85")
    return [cmd_color(*spec), cmd_style(0)]


def cmd_colon(r, g, b):
    # Register 514: colon colour in style 1 (the colon is a separate WS2812 chain on SPI3; style 0
    # uses the 513 colour). Not saved; 0 after a reset, so style 1 alone leaves the colon dark.
    # Firmware halves each byte, layout [G, B, x, R]. It also reads bytes 9-11 for a gradient over
    # the per-LED colours in RAM; a 4-byte write leaves those as stale buffer bytes, and the per-LED
    # frames sent afterwards replace any gradient. A 12-byte (two-packet) 514 write was ignored on
    # the face; this 4-byte one lit the colon (2026-12-06).
    return write_regs(514, [g * 2, even(b) * 2, 0, r * 2])


def per_led_frames(colors, colon):
    """Style 1, the colon colour, then the per-LED colours; the EEPROM save is the last frame."""
    return [cmd_style(1), cmd_colon(*colon)] + leds_frames(colors)


def cmd_style(n, arg=0):
    # Register 257 low byte = colour style; register 258 low byte is used by style 1.
    return write_regs(257, [0, n, 0, arg])


MODES = {"clock": 1, "countdown": 2, "score": 4, "date": 8}


def cmd_mode(name):
    # Function 0x0F (write coils) at address 0; the lowest set bit picks the display mode.
    return frame([1, 0x0F, 0, 0, 0, 4, 1, MODES[name]])


def cmd_score(a, b):
    # Register 640: high byte = left score, low byte = right score (checked on the face).
    return write_regs(640, [a, b])


def cmd_countdown(m, s):
    # Register 642: low byte = minutes, high byte = seconds.
    return write_regs(642, [s, m])


# ---- BLE transport via gatttool -------------------------------------------

class Link:
    def __init__(self, addr):
        self.ok = threading.Event()
        self.p = subprocess.Popen(["gatttool", "-b", addr, "-I"], stdin=subprocess.PIPE,
                                  stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, bufsize=1)
        threading.Thread(target=self._read, daemon=True).start()

    def _read(self):
        for raw in self.p.stdout:
            line = ANSI.sub("", raw).strip().lower()
            if "connection successful" in line:
                self.ok.set()
            elif "error" in line or "failed" in line:
                print("gatttool:", line, file=sys.stderr)

    def send(self, cmd):
        self.p.stdin.write(cmd + "\n"); self.p.stdin.flush()

    def connect(self, tries=3):
        for _ in range(tries):
            self.send("connect")
            if self.ok.wait(10):
                time.sleep(0.5)
                return True
            time.sleep(1.5)
        return False

    def write_frame(self, data, gap=1.5):
        for i in range(0, len(data), CHUNK):
            self.send(f"char-write-cmd 0x{UART_HANDLE:04x} {data[i:i + CHUNK].hex()}")
            time.sleep(0.03)
        time.sleep(gap)   # let the clock see end-of-frame before anything else is sent

    def close(self):
        try:
            self.send("disconnect"); self.send("exit"); self.p.wait(3)
        except Exception:
            self.p.kill()


def main():
    sys.stdout.reconfigure(line_buffering=True)   # timely lines in cron logs
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("-b", "--addr", default=ADDR)
    ap.add_argument("-n", "--dry-run", action="store_true", help="print frames, do not connect")
    ap.add_argument("-r", "--retry", type=int, default=1, metavar="N",
                    help=f"whole attempts if the clock cannot be reached, {RETRY_GAP} s apart (default 1)")
    sub = ap.add_subparsers(dest="cmd", required=True)
    t = sub.add_parser("time"); t.add_argument("date", nargs="?"); t.add_argument("clock", nargs="?")
    c = sub.add_parser("color", help="R G B (0-85 each), or 'auto' for the time-of-day colour")
    c.add_argument("rgb", nargs="+")
    sub.add_parser("startup", help="set time, time-of-day colour and clock mode")
    ld = sub.add_parser("leds", help="every LED its own colour slot set to R G B (saved), style 1")
    [ld.add_argument(k, type=int) for k in "rgb"]
    rn = sub.add_parser("random", help="a random colour for every LED (saved), style 1")
    rn.add_argument("level", type=int, nargs="?", default=60, help="brightness 1-85 (default 60)")
    rn.add_argument("--seed", help="repeatable pattern")
    ap.add_argument("-q", "--quiet", action="store_true", help="do not print each frame (for cron logs)")
    ap.add_argument("--gap", type=float, default=None,
                    help="seconds of quiet after each frame (default 0.5 for leds/random, 1.5 otherwise)")
    s = sub.add_parser("style"); s.add_argument("n", type=int, choices=range(4)); s.add_argument("arg", type=int, nargs="?", default=0)
    m = sub.add_parser("mode"); m.add_argument("name", choices=MODES)
    sc = sub.add_parser("score"); sc.add_argument("a", type=int); sc.add_argument("b", type=int)
    cd = sub.add_parser("countdown"); cd.add_argument("min", type=int); cd.add_argument("sec", type=int)
    r = sub.add_parser("raw"); r.add_argument("hex")
    a = ap.parse_args()

    # A frame is bytes, or a function returning bytes (built at send time, e.g. the current time).
    now_time = lambda: cmd_time(datetime.datetime.now() + datetime.timedelta(seconds=1))
    frames = []
    if a.cmd == "time":
        if a.date:
            frames = [cmd_time(datetime.datetime.fromisoformat(f"{a.date} {a.clock or '00:00:00'}"))]
        else:
            frames = [now_time]
    elif a.cmd == "color":
        if a.rgb == ["auto"]:
            spec = scheduled_color()
            print("auto colour:", describe(spec))
        else:
            try:
                spec = tuple(int(v) for v in a.rgb)
            except ValueError:
                spec = ()
            if len(spec) != 3:
                sys.exit("color takes R G B or 'auto'")
        frames = color_frames(spec)
    elif a.cmd == "leds":
        if not all(0 <= v <= 85 for v in (a.r, a.g, a.b)):
            sys.exit("colour levels are 0-85")
        frames = per_led_frames([(a.r, a.g, a.b)] * LED_COUNT, (a.r, a.g, a.b))
    elif a.cmd == "random":
        if not 1 <= a.level <= 85:
            sys.exit("level is 1-85")
        c = random_colors(a.level, a.seed, count=LED_COUNT + 1)
        frames = per_led_frames(c[:LED_COUNT], c[LED_COUNT])
        print(f"random colours, level {a.level}")
    elif a.cmd == "startup":
        spec = scheduled_color()
        print(f"startup: time now, colour {describe(spec)}, clock mode")
        frames = [now_time, cmd_mode("clock")] + color_frames(spec)   # palette save goes last
    elif a.cmd == "style":
        frames = [cmd_style(a.n, a.arg)]
    elif a.cmd == "mode":
        frames = [cmd_mode(a.name)]
    elif a.cmd == "score":
        frames = [cmd_score(a.a, a.b), cmd_mode("score")]
    elif a.cmd == "countdown":
        frames = [cmd_countdown(a.min, a.sec), cmd_mode("countdown")]
    elif a.cmd == "raw":
        f = bytes.fromhex(a.hex.replace(" ", ""))
        if f and len(f) > 2 and f[0] == len(f) - 1 and f[2] == 0xAB:
            sys.exit("refusing function 0xAB: it jumps to the bootloader")
        frames = [f]

    if a.gap is None:   # 0.5 s checked on the face for the 28 per-LED frames; 1.5 s for short commands
        a.gap = 0.5 if len(frames) > 10 else 1.5
    hexs = lambda f: " ".join(f"{b:02X}" for b in f)
    if a.dry_run:
        for f in frames:
            print(hexs(f() if callable(f) else f))
        return
    for attempt in range(1, max(1, a.retry) + 1):
        link = Link(a.addr)
        if link.connect():
            for i, f in enumerate(frames):
                f = f() if callable(f) else f
                if not a.quiet:
                    print(hexs(f), flush=True)
                more = i < len(frames) - 1
                link.write_frame(f, max(a.gap, SAVE_GAP) if more and saves_palette(f) else a.gap)
            link.close()
            print(f"sent {len(frames)} frame(s)", flush=True)
            return
        link.close()
        if attempt < a.retry:
            print(f"could not connect (attempt {attempt}/{a.retry}), retrying in {RETRY_GAP} s", flush=True)
            time.sleep(RETRY_GAP)
    sys.exit("could not connect")


if __name__ == "__main__":
    main()
