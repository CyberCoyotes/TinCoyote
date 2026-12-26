# TinCoyote

Eyes for a Tin Coyote head, running on an Adafruit MONSTER M4SK.

## The eyes

Everything for the eyes is in `M4_Eyes/eyes/tin_coyote/`. The other folders in
`eyes/` are Adafruit's examples.

To install, plug in the board (it shows up as a `CIRCUITPY` drive, even though it
runs the Arduino eye firmware and not CircuitPython) and copy:

| Repo file | Goes on the drive at |
|---|---|
| `config.eye` | `/config.eye` (top folder) |
| `iris_oval.bmp` | `/tin_coyote/iris_oval.bmp` |
| `upper_oval.bmp` | `/tin_coyote/upper_oval.bmp` |
| `lower_oval.bmp` | `/tin_coyote/lower_oval.bmp` |

Eject the drive and press reset.

## Editing the eyelids

The eyelid files are 240x240, 1-bit BMPs. The firmware reads only the first and
last white pixel in each column, as the range that lid travels.

- A column with no white pixels stays **open** and never blinks.
- To keep a column shut, put one white pixel on the same row in both files.

Keep `"tracking": false`, or the lids follow the pupils and distort the oval.

## Lightning eyes (button option)

`M4_Eyes/eyes/tin_coyote_bolt/` adds jumping lightning to the whites. It uses the
same oval eyelid files. Copy `config.eye` to `/config3.eye` (top folder) and the
two `_bolt.bmp` files to `/tin_coyote_bolt/`.

## Lightning on touch

Touching the nose sensor shows lightning over the normal eyes for 6 seconds.
This needs firmware built from the sketch in `M4_Eyes/` (Arduino IDE, USB stack
TinyUSB); the prebuilt `M4SKEYES.UF2` does not have it. Also copy
`tin_coyote/bolt_overlay.bmp` to `/tin_coyote/` on the drive.

## Switching eyes with the buttons

| Button | File on the drive | Eyes |
|--------|-------------------|------|
| UP     | `config.eye` (or `config1.eye` if present) | Tin Coyote |
| A      | `config2.eye` | glowing red (`tin_coyote_red/`) |
| DOWN   | `config3.eye` | lightning (`tin_coyote_bolt/`) |

For the red eyes, copy `M4_Eyes/eyes/tin_coyote_red/config.eye` to
`/config2.eye` and the two `_red.bmp` files to `/tin_coyote_red/`.

Press a button while the eyes are running to switch. This needs firmware built
from this sketch. Holding a button at startup also picks that set. The lightning
eyes pause briefly while switching. All sets' images are loaded at startup and
share about 340 KB of chip memory, and every set needs the same `eyeRadius`.
Buttons don't switch eyes when `voice` is on.
