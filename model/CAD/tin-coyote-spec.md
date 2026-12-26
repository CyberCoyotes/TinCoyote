# Tin Coyote skull and topper spec (for new chats)

As of 2026-12-26. Readable copy for students: https://claude.ai/artifact/7m5MzbXw84WKzG8TQSarxG
Editable 3D design (3D Builds): https://claude.ai/artifact/FYyhx4EQGQghVURJ1NT48s

## Status
- Version 1 box: printed and reviewed (GitHub CyberCoyotes/TinCoyote issue #5).
- Version 3 box, its fit test and the 7.9 blank: CAD only, not yet printed. Fits are unproven. Version 2 used M2.5 hardware and was never printed: don't use its files.
- Hardware on hand (owner): M3 hex-head bolts, about eight each of 7 mm and 10 mm, with nuts (5.5 mm driver), lengths not yet measured under the head. Many lengths of M4 cap bolts, which take a 3 mm key and were earlier mistaken for M3.
- Toppers and jaws are original designs, not copies of existing characters.

## Axes used in the CAD files
- Box files: X = 0 at the center of the width, Y = 0 at the front face (back is +Y), Z up. Z = 0 is the eye board's own origin, so the box runs from Z -50.7 to 25.5 mm.
- Blank: origin on the post's center line at the underside of the base, Z up. Post Z 0 to -15, base Z 0 to +3, print flat at X = -2.84.

## Topper interface
- Post 7.9 mm across x 15 mm long, 0.8 mm tip bevel. Print flat 2.84 mm from the axis along the post.
- No base disk on toppers (owner's decision, 2026-12-26, after a test print wobbled): the topper's own flat bottom sits flush on the skull. The 14 mm x 3 mm base disk is only for test pegs and the 7.9 blank. A fillet at the top of the post needs a shallow recess around it, or it holds the topper off the skull.
- Skull holes: 8 mm across, 16 mm deep, at X = +/-32, Y = 38.1. Sockets are in the back panel, 8.4 mm across, closed at the bottom.
- Round on purpose: toppers must spin. No flats, screws or glue in the skull.
- Rough limits, estimated for the version 1 box: 100 mm tall, 25 g each. Reach within about 30 mm of the post's axis if both spin.
- Print: 4 walls, 50% infill, lying on the flat if nothing extends past X = -2.84.

## Topper designs
- Half-canoe topper: https://claude.ai/artifact/6hDEpv3wf9vPcZPLooW942. The version with a base disk was printed and wobbled. The flush version is CAD only, not yet printed. Faceted hull, hollow on the flat side, 152.4 mm (6 in) from the skull to the tip, angular-oval outline: 26 mm wide at the foot, 50 mm wide x 24 mm deep at its widest (widths and depth are Claude's guesses), about 20.2 g at 20% infill. Taller than the 100 mm rough limit above, but within the 6 in limit on the topper rules sheet.

## Skull box, version 3
- Outside with panel: 146.9 wide x 76.2 tall x 76.2 deep. Square edges. Face 3.2, walls 2.4, panel 3.
- Holds one unsplit Adafruit MONSTER M4SK (4343). 12 mm clear on each side of the board.
- Eye openings 27.5 mm across at X = +/-31.8, 43.5 mm above the bottom.
- Board: four M3 x 7 hex-head bolts (6 to 8 mm under the head, never longer) with M3 nuts, only at the nose holes: X = +/-9.60 at 42.8 mm above the bottom, X = +/-11.79 at 34.6 mm. No spacers. A driver up to 8 mm wide with a shaft over about 65 mm reaches them.
- Board supports: four posts with 2.6 mm pins, 2 mm tall, in the board's 3.0 mm outer holes: X = +/-50.8 at 29.7 mm above the bottom, X = +/-46.6 at 66.0 mm. M3 heads don't fit at the upper outer holes, because the power switch and a button are only about 2.8 mm from the hole centers.
- Panel: three M3 x 10 bolts (8 to 16 fit) with M3 nuts.
- Upper jaw: four 4.5 mm holes for M4 at X = +/-20, 7.1 and 17.1 mm above the bottom, nut pockets inside. Bolt = jaw thickness + about 8 mm.
- Lower jaw: one 4.5 mm M4 pivot per side, 24 mm from the bottom and back edges, nut pocket inside. Bolt = jaw thickness + washers + about 9 mm, with a lock nut. A 20 x 41 x 38 mm block fits behind each pivot for a later goBILDA servo, on its own power supply.
- Battery: one 3.7 V LiPo cell, JST PH, up to about 60 x 35 x 15 mm, taped mid-floor. Check polarity.

## Printing
- Bambu printer, model not yet known. Prints face down, no supports.
- Test prints: 3 walls, 20% infill (owner's choice), about 173 g for the set. Final print: box at 100% infill to reduce light bleed; black paint or tape inside the face as a backup.

## Open questions
- Fit test: do the M3 nuts slide into both slots, and do the bolts tighten without splitting the block? Does the stand-in board drop over the pin? Does the 7.9 peg drop in and spin?
- Real bolt lengths, measured from under the head. Does the board drop onto all four pins in the full box?
- Battery choice and wire length. Printer model. Final light blocking.

## Files
Sent in the original chat: Topper_Blank_7.9 (.step, .3mf), M4SK_Fit_Test_v3 (.step, .3mf), M4SK_Eye_Box_v3 (.step, .3mf), M4SK_Peg_Set (.step, .3mf, .stl). A new chat needs these attached, or can export the box from the 3D design.
