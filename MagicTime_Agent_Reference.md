# MagicTime clock — agent reference

## 2026-12-04: protocol recovered from the firmware dump

The firmware in `MagicTime/` gives the UART protocol. Details are in `Actions.txt`. The tool is `magictime.py` in this repo (needs only Python 3 and gatttool). On lumicube, `~/bin/magictime.py` is a symlink to the checkout at `~/source/forgejo/magictime_clock`, so updating that checkout deploys it. Summary:

- `ffe9` (handle `0x0013`) → STM32 **UART4**, 9600 8N1. USART1 (PA9/PA10) is only a debug output.
- Frame: `[len] 01 func addrHi addrLo … crcLo crcHi`. `len` = number of bytes after it. Modbus CRC-16 runs from `01` to just before the CRC. The frame ends when the line goes quiet (about 500 main-loop ticks). **The clock never replies**, so `ffe4` stays silent. That is why every earlier probe looked dead: none had the length byte and a valid CRC.
- Func `0x10` registers: 513 single colour (bytes G,B,x,R, each ×3); 257 colour style (low byte 0–3); 514 effect colour; 528/529 colours for 21-LED groups; 544–628 per-LED colours (saved to EEPROM); 640 scoreboard (low byte, high byte); 642 countdown (min low, sec high); 644–649 time → PCF8563.
- Func `0x0F` at address 0, one data byte: bit0 clock, bit1 countdown, bit2 scoreboard, bit3 date/year.
- Func `0x11`: three LED colours from an index; saves the palette when the index is above 80.
- **Func `0xAB` writes `MiniSTM32_IAP_START` to EEPROM and jumps to the bootloader. Never send it.** The tool refuses it.
- First live write: time set 2026-12-04 18:01:11 from lumicube. The face changed from 01:31 to the correct time (18:03 seen at 18:03). **The time command is confirmed.** `color 60 0 0` gave red and `color 0 0 60` gave blue, so the colour layout G,B,x,R is right. Per-LED colours (function 0x11, 3 LEDs per 20-byte frame, 84 LEDs, index above 80 saves to EEPROM) use bytes [G, R, x, B] and show **only in style 1** when it is set over Bluetooth. Style 2 and the button load built-in presets over them, and style 3 is animated. A 0.5 s gap between per-LED frames works, but the clock drops frames for several seconds while it saves the palette (after the frame starting past LED 80): a style frame 0.5 s or 3 s later was lost and the face kept its old solid colour, while 10 s works (checked on the face 2026-12-06). The tool now sends `style 1` first and the per-LED frames after it, so the save is the last frame and nothing has to wait (user's idea, checked on the face 2026-12-06; `random` takes about 16 s). The colon is a separate pair of WS2812 LEDs on SPI3 (16-bit words, one table word per colour nibble). Its colour is register 513's in style 0 and register 514's in style 1. 514 is not saved and is 0 after a reset, so style 1 alone leaves the colon dark. A 4-byte 514 write (same [G,B,x,R] layout, firmware halves each byte) lit it; a 12-byte 514 write was ignored on the face. The tool sends style 1, then 514, then the per-LED frames. The colon only flashes if blue is even: each colon update ends with a raw SPI write of the colour's low 16 bits, and an odd blue leaves the data line high, so the LEDs never reset and the colon stays lit. The tool rounds blue down to even for 513 and 514 (all checked on the face 2026-12-06). `magictime random` uses this. Modes confirmed on the face: scoreboard (register 640 high byte = left, low byte = right), countdown (1:30 counted down), date (shows month-day `12 04`, then the year as `00 26` because the firmware keeps only two digits).

## Daily use from lumicube

| Command | Effect |
| --- | --- |
| `magictime.py time` | Set the clock to lumicube's local time (kept through power loss) |
| `magictime.py color R G B` | One colour, levels 0–85, style 0. RAM only |
| `magictime.py random [level]` | Random colour per LED, saved to EEPROM, style 1 |
| `magictime.py color auto` | Colour for the time of day from `SCHEDULE` in the script |
| `magictime.py startup` | Time, `color auto` and clock mode over one connection |
| `magictime.py mode clock\|date\|score\|countdown`, `score L R`, `countdown M S` | Display modes |
| `-q`, `--retry N`, `--gap S`, `-n` | Quiet log, retry 30 s apart, pause after each frame, dry run |

`SCHEDULE`: white `40 40 40` from 05:00, random from 08:00, dim blue `0 0 30` from 21:00.

Automation on lumicube (user crontab, log `~/tmp/magictime.log`):

- 02:00 `time`, 05:00 and 21:00 `color auto`, every 10 minutes 08:00–20:50 `color auto` (random). That is about 78 EEPROM saves a day, against a rating of about a million writes.
- At boot, root runs `~/bin/handler.reboot`, which runs `magictime.py --retry 20 startup` in the background when `~/bin/magictime.py` exists. Its log lines are tagged `boot`.
- Lumicube cannot push to GitHub (no GitHub key or cached login). Push from the laptop.

Working file for the next session. The wooden face is a MagicTime (Indiegogo, Hongtao Liu, 2016): 86 RGB LEDs, clock / date / scoreboard / countdown, colors set from a phone app. The board under it is an STM32F103RCT6 plus a stock RF-star CC2541 module. Notes 01–07 are one growing document; 07 is the superset and 04b equals 05. This file replaces them for deciding what to do next.

Two clocks exist. Only one of them has a known write format, and it is the wrong one for the digits.

## Answer

**The module clock can be set, and the wooden digits ignore it.** A 7-byte write to `0000fe01` (gatttool handle `0x0086`) sticks and counts in local time. The face kept its own time through writes of local time and of local time minus 3 hours, and through two power cycles. See the test log. The display clock is the PCF8563. It is not this characteristic.

**Face color is not the 4-byte PWM value at `0000ffb2`.** Those four bytes are factory default (`FF FF FF FF`, 120 Hz) and they drive four pins on the radio module. Eighty-six RGB LEDs are driven by the STM32. Writing `ffb2` is a one-shot test for a lamp wired to the module. It is not a color protocol for the face.

**The path that can set both is the transparent UART.** Phone writes to `0000ffe9` come out of the module’s TX pin at **9600 8N1** (the baud register reads `0x01`). The STM32 is the “user CPU” in that design and owns the PCF8563 and the LEDs. The bytes of that protocol were never captured. Recovering them is the actual task. Section “Next actions” is the order to do it.

## Identity

| Item | Value |
| --- | --- |
| Product | MagicTime wooden RGB clock. App was required; Android was still unreleased in Aug 2016. iOS existed (backers discussed solid vs colorful mode). |
| Advertised name | `Tv221u-F352664C` (module default: `T` + firmware `v221u` + last 4 MAC bytes). Also seen as `MagicTime` after the name characteristic was read. |
| GAP name characteristic `ff91` | ASCII `MagicTime` (`4D 61 67 69 63 54 69 6D 65`), no NUL in the captured read |
| Address | `98:7B:F3:52:66:4C` (public) |
| Module maker | GATT manufacturer string `SZ RF STAR CO.,LTD.` Firmware revision `2a26` reads `v2.21u`. Profile is the CC2541 “transparent + direct drive” set, protocol manual **V2.3** (Dreamlnk reprint, local copy `DL-CC2541 BLE Module v2.3.pdf`). Handles in that PDF match this unit. |
| Pairing | Android accepted PIN `000000`. BlueZ `pair` failed; `connect` worked and reads succeeded. The module’s anti-hijack password defaults to ASCII `000000`, and that value means the password is **off**. Nothing captured shows a non-zero password. |
| Pi used in 2021 | hostname `matrix-4`, controller `DC:A6:32:16:83:98`, scripts were under `~/bin/MagicTime/` (`magictime_2021-12-27.py`). Those scripts are not in this folder. |

## Two clocks

### Module RTC — known, and not the display

UUID `0000fe01-0000-1000-8000-00805f9b34fb`. Declaration handle `0x0085` reads `0A 86 00 01 FE` (read/write, value handle `0x0086`, uuid `fe01`). **Write the value at `0x0086`.** BlueZ’s characteristic object `char0085` reads that value, which is why the 2021 log shows a time on `char0085`. The V2.3 manual’s example handle `0x0086` matches this unit. Re-read the declaration if the firmware is ever replaced.

Seven bytes, binary, not BCD, little-endian on the wire:

```
byte 0  seconds   0–59
byte 1  minutes   0–59
byte 2  hours     0–23
byte 3  day       1–31
byte 4  month     1–12
byte 5  year low
byte 6  year high     year = byte5 + 256*byte6, full year, must be ≥ 2000
```

Default is `00 00 00 01 01 D0 07` = 2000-01-01 00:00:00. Year `0x07D0` = 2000. The manual rejects a write whose length is not 7 or whose fields are out of range.

Every capture decodes with this layout, and the clock runs at 1 Hz. The notes’ “reverse the bytes into an epoch / ~4 ticks per second” reading is wrong. The `EPOCH` lines in those logs are the Pi’s wall clock from `time.time()`, not a conversion of the GATT value.

| When (Pi, PST) | Wire | Module time |
| --- | --- | --- |
| before the bad write | `16 2D 0F 01 01 D0 07` | 2000-01-01 15:45:22 |
| after the bad write | `2C 2D 0F 01 01 D0 07` | 2000-01-01 15:45:44 |
| 2021-12-27 12:16:02 | `1B 20 05 01 01 D0 07` | 2000-01-01 05:32:27 |
| 12:17:58 (+116 s) | `17 22 05 01 01 D0 07` | 2000-01-01 05:34:23 (+116 s) |
| 12:26:30 (+628 s from first) | `37 2A 05 01 01 D0 07` | 2000-01-01 05:42:55 (+628 s) |
| 12:50:17 (+1427 s from third) | `2A 06 06 01 01 D0 07` | 2000-01-01 06:06:42 (+1427 s) |

Date stayed 2000-01-01 across every sample, including ones taken long enough apart that a real calendar would have moved. Time of day was wrong versus the Pi by hours, and the offset was not the same in the early sample as on Dec 27. So this RTC is free-running from the module epoch and has never been set to civil time. It is not evidence of the number on the wooden face. The face time was never written down.

The command in the notes, `write(0x5a26943A44A616)`, is not bluetoothctl syntax (`write` takes separate hex bytes). The payload is also illegal: seconds 90, hour 148, day 58, month 68. The value kept counting through it. No successful write exists.

A legal set from lumicube, using local time packed as those seven bytes:

```
gatttool -b 98:7B:F3:52:66:4C --char-write-req -a 0x0086 -n <ss><mm><hh><DD><MM><yy><YY>
```

This write succeeded on 2026-11-27. See the session log. The wooden digits were not observed from the computer, so it is still unknown whether the face follows this clock.

### Display RTC — the PCF8563

`U7` is a PCF8563 on I²C, with the 32.768 kHz crystal beside it and a coin cell in `BT1` so it runs while unplugged. 7-bit address `0x51`. Time is BCD in registers `0x02`–`0x08` (seconds with VL in bit 7, minutes, hours, days, weekdays, century/month, years). The STM32 is the only master observed for that bus. There is no GATT characteristic for this chip.

Setting the face without the app protocol means either sending the app’s UART command, or attaching to I²C / SWD and writing the PCF8563 from outside. The second path sets the time even if the color protocol stays unknown.

## Color

What the product does, from the campaign and from the board:

- App modes: pure color, gradient, multicolor, dynamic. Then clock, date, scoreboard, or countdown.
- Local gesture, found later and not in the campaign: a hand moving upward over the colon cycles the animation among breathing / steady / random. That input is on the STM32. It explains mode changes that happened with no button press. It does not pick a specific color.
- `K1` is reset. `K2` does nothing visible; it was never traced.

Module PWM, UUID service `0000ffb0`, all still at factory defaults:

| UUID | Handle on this unit | Captured value | Meaning |
| --- | --- | --- | --- |
| `ffb1` | `0x004D` | `00` (was `01` in 2021) | Init mode, saved. `00` = 0% after power-up, `01` = 100%, `02` = keep last value and stay awake |
| `ffb2` | `0x0050` | `00 00 00 00` (was `FF FF FF FF` in 2021) | Duty of PWM1..PWM4. `00` = 0%, `FF` = 100%. Not saved unless init mode is `02` |
| `ffb3` | `0x0053` | `82 35` | Period word on the wire, high byte first. `0x8235` = 120 Hz. Saved |
| `ffb4` | `0x0056` | `05 05` | Fade time, unit 100 ms. `0x0505` = 128.5 s. Saved. Factory default is `0000` |

A test write, one channel only, fade off: `write "0x00 0x00 0x00 0xFF"` to `ffb2`, watch the face and D2/D4/D5/D7, then write `FF FF FF FF` back. Do this only as a wiring check.

The timing-event service `fe00` can also steer those same four PWM pins on a schedule. Captured `fe02`–`fe06` are all zeros, so no timer is armed. It still cannot address the matrix.

## UART bridge (the real control port)

| UUID | Handle | Direction |
| --- | --- | --- |
| `ffe9` | value `0x0013` | Phone → module → STM32 RX. Write, with or without response. Max 20 bytes per write. Longer app packets must be split. |
| `ffe4` | value `0x000E`, CCC `0x000F` | STM32 TX → phone. Notify. Enable with `write "0x01 0x00"` to the CCC before expecting replies. User description `A CHL(RX,20Byte)`. |

`ff93` = `0x01` means the module UART is **9600**. Other legal values: `0` 4800, `2` 19200, `3` 38400, `4` 57600, `5` 115200. A new baud takes effect about two seconds later and is saved. Do not change it until the STM32 baud is known; the STM32 is almost certainly still at 9600 because the register was left at the module default.

`ff92` = `0x00` means a 20 ms connection interval (not saved across power cycle). Leave it. At 20 ms the module can move about 80 bytes per interval. That is enough for small color and time frames.

No other characteristic is a vendor command channel. `ff99` (“Extensible Command”) is the module’s own extension: `0x01` saves IO configuration, `0x02` is a shutdown that only works in pulse-enable mode. Enable mode `ff9a` reads `0x00`, level-triggered, so `0x02` does nothing useful. Do not write `ff94`: `0x55` resets the module, `0x35` / `0x36` factory-reset it and will wipe the name `MagicTime` and the custom advert payload.

## GATT map that was actually read

Properties nibble from the declaration bytes in the notes. Values below are the value-handle reads, not the declarations. Several notes labeled the declaration itself (`props, handle, uuid`) as a “sample value”; those are omitted here.

| UUID | Handle | Value | Meaning |
| --- | --- | --- | --- |
| `2a23` | `0x0003` | `4C 66 52 00 00 F3 7B 98` | System id. MAC reversed around `00 00`. Matches `98:7B:F3:52:66:4C` |
| `2a29` | `0x0007` | `SZ RF STAR CO.,LTD.` | Manufacturer |
| `2a19` | `0x000A` | `64` | Battery 100%. Same figure Windows reported. Scale in the manual is 2.0 V–3.0 V, so this is the module rail, not the coin cell |
| `fff1` | `0x0017` | `00` | IO direction, all inputs / status pins. Not remapped by the product |
| `fff3` | `0x001D` | `FF` | Input levels. Manual default is `3F`. Floating inputs |
| `fff4`–`fff9` | `0x0021`… | all zero | Timed IO toggle and pulse measurement, unused |
| `ffd1` | `0x0036` | `00` | ADC off |
| `ffd2` | `0x0039` | `01 F4` | ADC period 500 ms (default) |
| `ffd3` / `ffd4` | `0x003C` / `0x0040` | `05 90` / `05 8D` | Last ADC counts, ~1.1 V of a 1.25 V reference if the manual’s scale holds. Not used |
| `ffc1` | `0x0045` | write-only | 12 ASCII bytes: 6 current password + 6 new. Default current is `000000` |
| `ffc2` | `0x0048` | notify | `0` password ok, `1` wrong, `2` updated, `3` cleared |
| `ffa2` / `ffa1` | `0x005A` / `0x005D` | `00 00` / `00` | RSSI polling off |
| `ff91` | `0x0062` | `MagicTime` | Name, saved |
| `ff92` | `0x0065` | `00` | 20 ms interval |
| `ff93` | `0x0068` | `01` | 9600 baud, saved |
| `ff95` | `0x006E` | `00` | Advert every 200 ms |
| `ff96` | `0x0071` | `00 00` | Product id left at default, so the app did not filter on it |
| `ff97` | `0x0074` | `01` | TX power 0 dBm |
| `ff98` | `0x0077` | `A0 A0 A0 A0 A0 A0 F5 A0 A0 A0 A0 A0 A0 A0` | Custom advert payload, saved. In 2021 this was 14 × `05`, and an earlier advert was `FF FF FF FF 64 00 FF`. Do not write it |
| `ff9a` | `0x007D` | `00` | Level enable, not pulse enable |
| `fc64` | `0x0081` | 10 × `00` | “Hardware Check”, idle |
| `fe01` | `0x0085` | see above | Module RTC |
| `fe02` | `0x0089` | `00` | Timer index |
| `fe03` | `0x008C` | 12 × `00` | No timing event |
| `fe04` | `0x008F` | `00` | Port index |
| `fe05` | `0x0092` | 5 × `00` | No port subscribed to an event |
| `fe06` | `0x0095` | `00 00` | Master timer enable off |

Services present: `180a`, `180f`, `fc60`, `fe00`, `ff90`, `ffa0`, `ffb0`, `ffc0`, `ffd0`, `ffe0`, `ffe5`, `fff0`.

A full discovery on 2026-11-27 (`gatttool --primary`, `--characteristics`, `--char-desc`, then a read of every readable value and every user-description descriptor) closed the attribute table at handle `0x0096`. Twelve services, 43 characteristics. Every descriptor is either a client-config (`2902`) or a user description (`2901`). No 128-bit vendor UUID, no extra service, no characteristic the 2021 notes failed to list. The one description the notes left blank, handle `0x0078`, is `Advert Data Define` for `ff98`. Firmware `0x0005` is `76 32 2E 32 31 75 00` (`v2.21u`). Write-only characteristics, identified by property `0x08` and not read, are `ffe9`, `fff2`, `ffc1`, `ff94`, and `ff99`. Their UUIDs are the stock ones.

Password, if a later write is rejected with no error text: enable notify on `ffc2`, then write ASCII `000000000000` to `ffc1`. A notify of `0x00` means the password was still the default and is now confirmed. Disconnect within 2 s of connecting if a non-zero password is ever discovered, otherwise the module drops the link; until then this step is unnecessary.

## Hardware

Photo and notes, plus the silkscreen.

| Ref | Part | Role |
| --- | --- | --- |
| `U1` | STM32F103RCT6, LQFP64, GH244 93 | Display MCU. 256 KB flash, 48 KB RAM. High-density line: USART1–3, UART4–5, I²C1–2, SPI1–3, USB device, CAN, SWD |
| `U2` | 24LC256, TSSOP-8 | I²C EEPROM, 32 KB. Pin 1 toward the battery holder. Address pins were not traced; base address is `0x50` if A0–A2 are grounded. Likely stores color and mode |
| `U7` | PCF8563 | Display RTC. I²C `0x51` |
| `BT1` | CR2032 holder, empty in the photo | Keeps the PCF8563 (and STM32 VBAT, if tied) alive |
| `Y1` | crystal by the STM32 | HSE, almost certainly 8 MHz. Not read off the can |
| `Y3` | can by U7 | 32.768 kHz for the PCF8563 |
| `K1` | tact, top right | NRST. The square debug pad falls from 3.3 V when K1 is pressed |
| `K2` | tact, top left | No visible effect |
| `D7` | red | Steady on |
| `D2` | red | Blinks, about 5 Hz |
| `D4` | red | Dim, flickers |
| `D5` | red | Off |
| Power | USB lead in the photo; product port is 5 V on a 4.0×1.7 mm barrel | 3.3 V rail measured on the debug pads |

Debug pads: a 2×6 stack, square pad at the bottom of the left column. The notes call that square pad pin 1. Measured columns, top row first as written in the table:

| Left (square is the last row) | Right |
| --- | --- |
| 0 Ω to GND | 0 V |
| 0 V | 0 V |
| 0 V | 3.3 V |
| 0 V | 3.3 V |
| 3.3 V | 3.3 V |
| 3.3 V, this is the square pad, falls when K1 is pressed | 0 V |

Only one pad is DC-shorted to ground. ST-Link CN6 was matched only in part: CN6-1 VDD → “pin 5 of 6 near the edge”, CN6-3 GND → “pin 1 of 6 near the edge”, CN6-5 NRST → “pin 6 of 6 near the edge”. **SWCLK and SWDIO were never found.** CN6-6 SWO is unused. The “pin 46 / pin 49” figures in the notes are STM32 package pins for SWDIO and SWCLK, not header positions. The 10-pin Cortex picture in the notes is reference material, not this connector.

Datasheet pin tables pasted into the notes (I²C on package pins 29/30, USART, SPI) are the chip’s alternate functions, not a netlist of this board. Do not treat them as wiring.

## What the original notes got wrong

- `fe01` is not an epoch and does not need byte reversal. Layout is civil time, byte 0 = seconds, year in the last two bytes. Rate is 1 Hz exactly on the Dec 27 series.
- `write(0x5a26943A44A616)` did not set anything.
- `4PWM` is the radio’s LED-dimmer peripheral, left at defaults, not a map of the 86 LEDs.
- Most “sample value” lines attached to a characteristic UUID are the 5-byte declaration (`properties, value-handle, uuid-le`). The human-readable strings (`A CHL(RX,20Byte)`, `RTC Clock`, `4PWM Output`, `Device Name`, …) are Characteristic User Description reads and they match the V2.3 manual one for one. Trust the strings and the separate value-handle reads.
- Firmware Revision and a few later “char000x under service0001” reads were copies of the system id or of the RTC, filed on the wrong handle.

## Next actions

Do these in order. Stop as soon as the wooden digits or the face color actually change.

1. **Reset the STM32 without dropping board power.** A live `fe01` write does not move the digits, and the GATT table has no other time command. Unplugging clears `fe01` back to 2000-01-01, so set it again first. Then press `K1` only, supply left plugged in, while `ffe4` notifications are enabled. If the face jumps, the STM32 copies the module RTC at boot. If it stays on its own time, the PCF8563 is only written from the UART protocol. Capture any `ffe4` bytes during that reset.

2. **Capture the app protocol if any phone still has the app.** Subscribe to `ffe4`. Use the app to set the time and one pure color. Log every `ffe9` write and every `ffe4` notification with a timestamp. One successful color change and one time set are enough to document the frame. The iOS app is the one backers had; the Android app may never have shipped.

3. **If no app survives, sniff the UART while poking `ffe9`.** Module TX is STM32 RX, 9600 8N1. A logic analyzer there shows both the bytes written to `ffe9` and anything the STM32 sends at boot. First writes to try, only while `ffe4` notify is on, and only a few: a single `0x00`, then ASCII `AT`, then a 4-byte RGB guess such as `01 RR GG BB`. Stop if the log shows a framing pattern (fixed header, length, checksum). Do not walk the whole byte space.

4. **SWD, once SWDIO and SWCLK are traced.** Nucleo ST-Link V2-1: jumpers off CN4, SB111 off if CN6 pin 5 (NRST) is connected. Identify the two unknown pads with a meter to STM32 pins 46 (PA13, SWDIO) and 49 (PA14, SWCLK) rather than by guessing. Read the 256 KB image only after checking RDP. The UART parser and the PCF8563 writer (`0xA2`/`0xA3` on the wire, or register `0x02` BCD stores) are the functions to find. The EEPROM dump (`0x50`) is the color-and-mode store and is useful even before the firmware is understood.

5. **Direct time set, if the face must be right before the protocol is known.** Programmer or bus pirate on the PCF8563 I²C bus, BCD into `0x02`–`0x08`, then confirm the digits. That bypasses Bluetooth. It does not set color.

Leave `ff94`, `ff93`, `ff91`, and `ff98` alone. A factory reset removes the only product-specific BLE configuration this unit still has.

## Test log — 2026-11-27, lumicube

Host `lumicube.local`, user `theather`, adapter `D8:3A:DD:F3:50:94`, BlueZ 5.82, `gatttool`. Clock advertised as `MagicTime`, about −63 dBm. Connect works without pairing. Rapid reconnects sometimes return `Function not implemented (38)`; retry after a second. Local time is UTC-7. The user has an Apple phone app that did set the time and the colors over Bluetooth. Android may never have shipped.

`fe01` value handle is `0x0086`. Byte 0 is seconds. Writes below were accepted and read back. The face has no AM/PM mark. Digits `10:37` while local time is `07:37` can be 10:37 (UTC-4, +3 h), 22:37 the same day (UTC+8, China, +15 h), or 22:37 the previous evening (−9 h). Nine hours ahead of 07:37 would be 16:37, which was not shown. A later hour of 13–23 would mean a 24-hour face and a real +3 h error. A roll from 12 to 1 leaves the morning and evening readings possible. No BLE value equals 3 hours in minutes (180), seconds (10800), or milliseconds (10800000).

| Local (UTC-7) | What was done | Module `fe01` after | Face | Result |
| --- | --- | --- | --- | --- |
| ~07:10 | Read before any write | 2000-01-01 00:15:16 (`10 0F 00 01 01 D0 07`) | not recorded | Module clock was unset and counting. Date fields are writable. The 2021 “stuck at 1 Jan 2000” samples were this unset state. |
| 07:11:32 | Write local time to `0x0086` | 2026-11-27 07:11:32, then 07:11:36, then 07:12:15 | not yet compared | Write sticks and runs at 1 Hz. |
| 07:12:02–07:12:14 | `ffb2` stepped `FF000000`, `000000FF`, `FFFFFF00`, `00000000`. Fade set to `0000` for the test, then restored to `05 05`. Duty restored to `00000000`. Two middle writes returned “unlikely error”. | unchanged, still local time | not watched | PWM writes work. Do not know if any lamp changed. |
| 07:12 | `ffe4` notify on (`0x000F` = `0100`). `ffe9` `0x0013` written `00`, `01 02 03 04`, and `54494D45` (“TIME”) | unchanged | not watched | Module accepted each write. No notification came back. |
| just after 07:16 | Clock unplugged and plugged back in | 2000-01-01 00:01:36 | **10:16** | Power loss clears the module clock. Face kept its own time. |
| 07:17:14 | Write local time again | 2026-11-27 07:17:14 | stayed 10:16, then 10:18 at 07:18 | Face did not jump. At 07:18:51 module read 07:18:51 while the face read 10:18. |
| 07:30:27 | Read only. `ffb2` was `00 00 00 00` | 07:30:27 | **10:30**, rotating colors | Face rate matches local minutes. Gap is fixed. Rotating color continues with module PWM at 0, so the animation is the STM32. |
| 07:37 | User report only | not read | **10:37** | Same gap, seven minutes after the 10:30 reading. |
| 07:50:11 | Write local time minus 3 hours | 04:50:12 (`0C 32 04 1B 0B EA 07`) | **10:50** | Face ignored local time and ignored local-minus-3. |
| 07:52:32 | User restarted the clock (supply removed) | 2000-01-01 00:01:07 (`07 01 00 01 01 D0 07`) | **10:52** | Module clock wiped again. Face still on its own time. This did not test a boot-time copy, because `fe01` was already midnight 2000 when the STM32 started. |
| ~07:57–07:58 | `ffe4` notify on, then each byte `00` through `FF` written alone to `ffe9` `0x0013`, about 280 ms apart. 256 writes, all accepted. | not the target of this test | unchanged through the sweep; user read **10:59** at about 08:00 | No notification on `ffe4`. A one-byte command with an acknowledgement is not this protocol. The face did not react. |
| 08:01:23–08:01:39 | Frame run 1, write request only, ~0.45 s apart. 28 frames (list below, with the time fields for 08:01:23). | not read | no change seen | All accepted. No notification. |
| 08:03:43–08:04:24 | Frame run 2. 22 frames, each sent as write request and again as write-without-response, ~0.8 s apart, 3 s listen at the end. Time fields for 08:03:43. | not read | no change seen; user read **11:06** at 08:06 | All accepted. No notification. Face kept its own time, still exactly 3 hours ahead. |

Frames tried in both runs. `X` = XOR of the preceding bytes, `S` = 8-bit sum. `T7` = the `fe01` seven-byte layout (sec, min, hour, day, month, year LE). `B7` = PCF8563 BCD order (sec, min, hour, day, weekday 1–7 Mon=1, month, 2-digit year). `HMS` = hour, minute, second in binary. ASCII = `T` + `YYYYMMDDhhmmss`.

- Header probes: `AA 55 00 X`, `AA 55 01 X`, `55 AA 00 X`, `55 AA 01 X`, `A5 5A 00 X`, `A5 5A 01 X`, `AA 01 00 X`, `AA 02 01 00 X`, `A5 01 00 S`, `FE 01 00 X`, `7E 01 00 7E`, `02 01 03`, `AT\r\n`.
- Run 1 only: `5A A5 00 X`, `5A A5 01 X`, `FE FE 00 X`, `AA AA 01 X`, `AA 55 01 00 S`, `AA 10 00 X`, `TIME?\r\n`.
- Time: `T7`, `AA T7 X`, `AA 55 T7 X`, `A5 5A T7 S`, `AA 55 len T7 X` (len `08` in run 1, `07` in run 2), `B7`, `AA 55 B7 X`, ASCII.
- Run 2 only: `AA HMS S`.

Conclusion from this session: no reply has ever come back on `ffe4`, and no guessed layout moved the digits or the colors. Further blind guessing is low value.

Word sweep (2026-11-30, 07:23:52–08:18:41): every two-byte value `0000`–`FFFF` written alone to `ffe9` `0x0013` as write-without-response, 50 ms apart (about 20 per second), big-endian, with `ffe4` notify on. Script `~/uart_word_sweep.py` on lumicube, log `~/uart_word_sweep.log`. One connection held the whole run with no drops. No notification at all, and the user saw no change on the face or colors. The first launch attempt at 07:12 failed only because the clock was unplugged at the time.

The user no longer has the app. When they did, it set the time live with no button press or restart, so the STM32 accepts a time command over the UART while running. A boot-time copy of `fe01` is not the mechanism, and the `K1` test is dropped. `ff94` soft reset (`0x55`) only restarts the radio and clears `fe01`; `0x35` / `0x36` factory-reset the radio and should not be used. A web search and an App Store search (2026-11-27) found no listing, IPA, APK, source, or published protocol. Only the 2016 Indiegogo campaign (23 backers) turned up.

Repository search (2026-11-29): GitHub, Gitee, OSHWHub (LCEDA/JLC open hardware), and the web in English and Chinese, by project name and by the possible company, turned up no MagicTime design files, firmware, or app source. The 2022 Suzhou company that lists a Liu Hongtao as its legal representative (registered name 苏州墨时科技, “Magtime”) does semiconductor materials. Nothing ties it to the clock, and the name is common. Contact via the Indiegogo creator page remains the only lead to the designer.

Programmer chosen: a Raspberry Pi Pico running Raspberry Pi’s Debugprobe firmware (CMSIS-DAP). Pico GP2 = SWCLK, GP3 = SWDIO, GND to board ground. Clock stays on its own supply. OpenOCD: `-f interface/cmsis-dap.cfg -f target/stm32f1x.cfg`. Check read protection before dumping and never disable it. Its UART pins (GP4 TX, GP5 RX) can also listen on the module→STM32 line at 9600 8N1 to confirm `ffe9` bytes reach the STM32.

Bus Pirate (user has a SparkFun one): best tool for the direct PCF8563 route and for UART listening at 9600. Not recommended for SWD. For I²C, hold the STM32 in reset (K1 or NRST low) so it does not drive the bus at the same time, share ground, do not feed the Bus Pirate’s supply into the board. Read first: `[0xA2 0x02 [0xA3 r:7]`. That shows what the chip stores, and the hour byte settles the 3 h vs 12/24 question. Write BCD: `[0xA2 0x02 ss mm hh DD wd MM YY]` (`ss` with bit 7 clear, weekday 0–6).

Remaining routes, both on the board: read the STM32 firmware over SWD to find the UART command parser, which would also give the color commands, then drive it from lumicube over `ffe9`. Or write the PCF8563 directly over I²C, which sets the time but not the color.

Held across both power cycles: PWM init `ffb1` = `00`, duty `ffb2` = `00 00 00 00`, fade `ffb4` = `05 05`, period `ffb3` = `82 35`. Init and fade are saved by the module. The display time is the PCF8563. Setting it still takes the UART command, a `K1` boot-copy test with power left on, or a direct write to that chip.
