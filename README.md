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
