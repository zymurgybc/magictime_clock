This repo has my notes for managing my MagicTime clock using python from a Raspberry Pi

## Doing Time My Way

The clock runs on a daily rhythm: a quiet face at night and early in the morning, and random colours during the day. Two pieces make that work:

- **`SCHEDULE` in `magictime.py`** says what the face should look like at each time of day.
- **Cron on lumicube** runs `magictime.py color auto` at the times the face should change. `color auto` looks up the current time in `SCHEDULE` and sends that colour.

The boot hook in `~/bin/handler.reboot` runs `magictime.py startup`, which sets the time, clock mode and the `SCHEDULE` colour for "now". The clock always comes back to the right face after a power cut or a lumicube reboot.

### The schedule

```python
SCHEDULE = [
    (5, 0, (40, 40, 40)),     # basic white from 05:00
    (8, 0, "random"),         # random colours from 08:00
    (21, 0, (0, 0, 30)),      # dimmed blue from 21:00
]
RANDOM_LEVEL = 60             # brightness for scheduled random colours, 1-85
```

Each entry is `(hour, minute, colour)` and lasts until the next entry, wrapping past midnight. So the dimmed blue above runs from 21:00 to 05:00. A colour is `(R, G, B)` with levels 0-85, or `"random"` for a different colour on every LED.

### The crontab

`crontab -e` on lumicube (as theather):

```cron
# MagicTime clock over Bluetooth (~/bin/magictime.py -> forgejo magictime_clock). Colours and times are in SCHEDULE inside the script.
0 2    * * *   ~/bin/magictime.py -q --retry 3 time       2>&1 | ts >> /home/theather/tmp/magictime.log
0 5    * * *   ~/bin/magictime.py -q --retry 3 color auto 2>&1 | ts >> /home/theather/tmp/magictime.log
*/10 8-20 * * * ~/bin/magictime.py -q --retry 2 color auto 2>&1 | ts >> /home/theather/tmp/magictime.log
0 21   * * *   ~/bin/magictime.py -q --retry 3 color auto 2>&1 | ts >> /home/theather/tmp/magictime.log
```

| Line | What it does |
|---|---|
| `0 2` `time` | Resets the clock's time from lumicube every night at 02:00, so it never drifts. |
| `0 5` `color auto` | Early-morning face: basic white. |
| `*/10 8-20` `color auto` | Daytime: a new random pattern every 10 minutes from 08:00 to 20:50. The 08:00 run is also the switch from white to random. |
| `0 21` `color auto` | Night face: dimmed blue. |

Notes on the options:

- `-q` logs one line per run instead of every frame.
- `--retry N` tries the whole command up to N times, 30 s apart, if the clock can't be reached. The occasional `gatttool ... function not implemented (38)` in the log is normal; the next connect works.
- `ts` (from `moreutils`) timestamps each log line. The log is `~/tmp/magictime.log`.

### Changing it

Edit `SCHEDULE`, then make sure cron runs `color auto` at each entry's start time. Keep the two in step: `startup` only knows about `SCHEDULE`, and the face only changes when cron runs.

Deploy changes the usual way: commit on the laptop, push to Forgejo, then `git pull --ff-only` in `~/source/forgejo/magictime_clock` on lumicube. `~/bin/magictime.py` is a symlink to that checkout.

**A darker late night.** Dim blue until 23:00, then a very dim red until morning:

```python
SCHEDULE = [
    (5, 0, (40, 40, 40)),
    (8, 0, "random"),
    (21, 0, (0, 0, 30)),
    (23, 0, (6, 0, 0)),       # very dim red overnight
]
```

```cron
0 23   * * *   ~/bin/magictime.py -q --retry 3 color auto 2>&1 | ts >> /home/theather/tmp/magictime.log
```

**A gentler early morning.** A warm, low light from 05:00 and the brighter white at 06:30:

```python
    (5, 0, (24, 12, 2)),      # warm and low
    (6, 30, (40, 40, 40)),    # basic white
```

```cron
0 5    * * *   ~/bin/magictime.py -q --retry 3 color auto 2>&1 | ts >> /home/theather/tmp/magictime.log
30 6   * * *   ~/bin/magictime.py -q --retry 3 color auto 2>&1 | ts >> /home/theather/tmp/magictime.log
```

**Calmer daytime colours.** Lower `RANDOM_LEVEL` (for example 35) for softer random colours. Change `*/10` to `*/30` for fewer changes, or run it once an hour with `0 8-20`.

**A weekend lie-in.** Cron can't tell `SCHEDULE` about weekdays, so for days that differ, give cron an explicit colour instead of `auto`. For example, keep the night blue until 08:00 on Saturday and Sunday by making the 05:00 line weekdays only:

```cron
0 5    * * 1-5 ~/bin/magictime.py -q --retry 3 color auto 2>&1 | ts >> /home/theather/tmp/magictime.log
```

The 08:00 random run then switches the face on weekends too. A reboot on a weekend morning between 05:00 and 08:00 will still show white, because `startup` follows `SCHEDULE`.

**One-off changes from the shell:**

```sh
magictime.py color 0 0 30        # solid colour now (R G B, 0-85)
magictime.py color auto          # back to whatever SCHEDULE says
magictime.py random 35           # a softer random pattern now
magictime.py leds 30 10 0        # every LED one colour, in per-LED mode
```

A one-off lasts until the next cron run.

### Things to know

- **Levels are 0-85** for each of red, green and blue. Low values (under about 10) are very dim, which suits night faces.
- **Blue is rounded down to an even level.** The firmware's colon only flashes with an even blue (an odd blue leaves its data line high), so the script does this for you. One step out of 85 isn't visible.
- **Random takes about 16 s**: 28 frames for the 84 LEDs, plus one for the colon. Solid colours take a few seconds.
- **EEPROM wear.** Each random pattern is saved to the clock's EEPROM. Every 10 minutes for 13 hours is about 78 saves a day, well within the chip's rating of about a million writes per cell. Solid colours don't touch the EEPROM.
- **The clock never replies**, so the log's "sent N frame(s)" means lumicube sent them, not that the clock acted on them. If the face looks wrong, run the command by hand without `-q` and watch the face.
- **Never send function `0xAB`** (`raw` refuses it). It jumps to the bootloader.

The full protocol is in `MagicTime_Agent_Reference.md`.
