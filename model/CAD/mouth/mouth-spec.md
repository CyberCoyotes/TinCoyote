# Tin Coyote mouth spec: upper and lower jaws (for new chats)

As of 2026-12-26. Readable copy for students, with a drawing: https://claude.ai/artifact/6FNvM2se1TXKi139xguLyd
Attaches to skull version 3. Skull details: claude/tin-coyote-spec.md. Skull design: https://claude.ai/artifact/FYyhx4EQGQghVURJ1NT48s

## Status
- First versions of both jaws are designed, in CAD only: claude/tin-coyote-upper-jaw.md and claude/tin-coyote-lower-jaw.md. Where they differ from this sheet, those are newer. The upper jaw's bolts now come from inside the skull. Nothing is printed, including the jaw holes.
- Jaws are original designs, not copies of existing characters. Don't change the skull.
- GitHub issues #6 (upper) and #7 (lower) say M3. Version 3 uses M4, because the owner has many M4 cap bolts (3 mm key).

## Axes (same as M4SK_Eye_Box_v3.step)
X = 0 at the middle of the width, Y = 0 at the front face (back is +Y), Z up. Skull: X +/-73.46, Y 0 to 76.2 (with panel), Z -50.7 to 25.5 mm.

## Upper jaw (fixed)
- Four 4.5 mm holes in the face at X = +/-20, Z = -43.6 and -33.6 (7.1 and 17.1 mm above the bottom). 4 mm of plastic in front of the M4 nut pockets (7.4 mm across flats, 3 mm deep), loaded from inside.
- Flat plate against the face, top at 27 mm or less above the bottom (eye openings start at 28.6 mm). Suggested 4 to 5 mm thick at the bolts.
- Bolt under the head = plate + 8 mm, at most + 12 mm. 8 mm wide straight access from the front for heads and key.

## Lower jaw (hinged by hand)
- One 4.5 mm pivot per side at Y = 52.2, Z = -26.7 (24 mm from the bottom and back edges). 3.4 mm of plastic outside the nut pocket.
- U shape with arms outside the side walls: 148.5 mm between arms with one 0.8 mm washer per side. Arms 4 to 5 mm thick (suggested).
- Bolt under the head = arm + washers + 9 mm, at most + 14 mm, with an M4 lock nut in the inside pocket.
- Swing suggested 0 to 35 degrees. Skull's lower front corner is 57.45 mm from the pivot, so parts passing it stay at least 60 mm away. Parts crossing under the skull: at least 26 mm below the pivot when closed, starting at least 15 mm in front of it. No crossbar behind the pivot. 1 to 2 mm gap to the upper jaw. Add a closing stop.
- The skull needs a stand or neck, because the jaw swings below its bottom.
- Keep a flat area at least 34 mm across around each pivot for a later goBILDA hub (32 mm across; bolt pattern to be measured).

## Weight and printing
- Rough estimate, untested: both jaws under about 60 g, centered no more than 70 mm in front of the face, if the skull isn't fastened down.
- Tests at 3 walls and 20% infill, 4 walls around holes. Arms lying on their sides. Try a mounting plate, one short arm, then both arms with a plain bar before a full jaw.

## Open questions
Skull stand; jaw reach; whether the lower jaw sits under the skull or only in front; real M4 bolt lengths; M4 nut fit in the print; access to the reset hole under the skull (X -28.1, Y 11.4).
