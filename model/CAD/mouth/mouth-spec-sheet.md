# Tin Coyote mouth spec sheet

Dec 26, 2026 · @Jestin VanScoyoc

The mouth is two separate parts that bolt to skull version 3. The upper jaw is fixed to the face, and the lower jaw swings by hand on one bolt at each side.

## Rules for both jaws

- Design an original mouth, not a copy of an existing character.
- Do not change the skull. Every hole you need is already in it.
- Use M4 cap bolts and a 3 mm hex key. The M4 nuts sit in pockets inside the skull.
- Decide the width and closed position of both jaws together, before adding teeth or other detail.
- Round off teeth, corners and thin tips, and keep a gap where fingers could be pinched.
- Nothing may cover the eye openings or the two topper holes.

> ⚠️ The lower jaw swings below the bottom of the skull. The skull can’t sit flat on a table while it opens, so it needs a stand or neck.

## Where the jaws attach

The holes are 4.5 mm across, for M4 bolts. Measurements are from the outside of the skull with its back panel on.

![Diagram: Six M4 holes carry the mouth: four in the face, one on each side (skull version 3 attachment holes, front and side)](images/chart-e48775d17e271557.png)

*The text below describes the image above and may be incomplete or inexact.*

+ Front of the skull · Side, front edge at left
+ 40 mm apart · 24 mm
+ 17.1 mm up · 7.1 mm up
+ 24 mm
+ Lower jaw pivot · 57.5 mm
+ Front corner
+ 17.1 mm up ↔ 17.1 mm up: 146.9 mm wide
+ 17.1 mm up ┄ 40 mm apart
+ 17.1 mm up ┄ 40 mm apart
+ Lower jaw pivot ┄ 24 mm

In `M4SK_Eye_Box_v3.step`, X = 0 is the middle of the width, Y = 0 is the front face, and Z points up.

| Hole | X | Y | Z | Above the bottom |
| --- | --- | --- | --- | --- |
| Upper jaw, top pair | ±20 mm | 0 (face) | −33.6 mm | 17.1 mm |
| Upper jaw, bottom pair | ±20 mm | 0 (face) | −43.6 mm | 7.1 mm |
| Lower jaw pivots | ±73.5 mm (side walls) | 52.2 mm | −26.7 mm | 24 mm |

| Skull edge | In the file |
| --- | --- |
| Bottom | Z = −50.7 mm |
| Top | Z = 25.5 mm |
| Sides | X = ±73.45 mm |
| Back of the panel | Y = 76.2 mm |
| Lowest edge of the eye openings | 28.6 mm above the bottom |

## Upper jaw

The upper jaw starts with a flat mounting plate that sits against the face, with the rest of the jaw built forward from it.

| Feature | Size | Must match? |
| --- | --- | --- |
| Bolt holes | Four, 4.5 mm across, 40 mm × 10 mm apart | Yes |
| Back of the plate | Flat against the face | Yes |
| Top of the plate | 27 mm or less above the skull’s bottom, to stay clear of the eyes | Yes |
| Plate thickness at the bolts | 4 to 5 mm | Suggested |
| Bolt length under the head | Plate thickness + 8 mm, and no more than + 12 mm | Yes |
| Room for each bolt head | At least 8 mm across, open straight to the front | Yes |

A 4 mm plate takes an M4 × 12 bolt, and an 8 mm plate takes an M4 × 16. Leave a straight path from the front so that the hex key reaches all four bolts. Hollow the jaw to save weight.

## Lower jaw

The lower jaw is a U shape: one arm on the outside of each side wall, joined in front. It turns on two M4 bolts that share one straight axis.

| Feature | Size | Must match? |
| --- | --- | --- |
| Pivot holes | One in each arm, 4.5 mm across, in line with each other | Yes |
| Space between the arms | 148.5 mm, which leaves room for one 0.8 mm washer on each side | Yes, adjust for your washers |
| Arm thickness at the pivot | 4 to 5 mm | Suggested |
| Bolt length under the head | Arm + washers + 9 mm, and no more than + 14 mm | Yes |
| Swing | Closed to about 35° open | Suggested |

**Keep the swing clear of the skull**

- The skull’s lower front corner is 57.5 mm from the pivot. Any part that swings past that corner must stay at least 60 mm from the pivot.
- Any part that crosses under the skull must be at least 26 mm below the pivot when closed, and start at least 15 mm in front of it.
- Do not join the arms behind the pivot. That piece would swing up into the skull.
- Leave 1 to 2 mm between the lower jaw and the upper jaw wherever they pass each other.
- Add a stop, so that teeth and thin parts don’t take the load when the jaw closes.

**Set the stiffness:** order the parts as bolt head, washer, arm, washer, skull, then an M4 lock nut in the pocket inside. Tighten each side a little at a time until the jaw holds its position but still moves by hand.

**Leave room for a servo:** keep a flat, plain area at least 34 mm across around each pivot. A [goBILDA servo hub](https://servocity.com/1908-series-servo-hub-25-tooth-spline-32mm-diameter) is 32 mm across. Measure its bolt pattern before adding holes. The skull would also need a larger hole and a bracket.

## Weight, printing and test fits

If the skull isn’t fastened down, keep both jaws together under about 60 g, with their weight centered no more than 70 mm in front of the face. This is a rough estimate, not a test result. Fasten the skull down for anything heavier or longer.

- **Test prints:** 3 walls and 20% infill. Use 4 walls around the bolt holes and pivots.
- **Direction:** print the arms lying on their sides, so that they don’t snap between layers.
- **Bed size:** a jaw with 5 mm arms is about 159 mm wide. That fits a 180 mm bed, but leaves little room for a brim.

Print these small pieces before a full jaw:

1. **Mounting plate only.** All four bolts should start by hand, and the plate should sit flat below the eyes.
2. **One arm, cut short.** It should turn smoothly, and hold its position once tightened.
3. **Both arms with a plain front bar.** Swing it fully and look for rubbing at the skull’s front corner and at the upper jaw.

**Assembly:** unplug the battery and take off the back panel. Set the M4 nuts in their pockets from inside, bolt on the upper jaw, then add the lower jaw. Check that no bolt tip touches the battery or wires before closing the panel.

## Open questions

No jaw has been designed yet, and the jaw holes in skull version 3 are only checked in CAD. Have someone qualified check the design before it’s used.

- [ ] What will hold the skull up, so that the lower jaw has room to open?
- [ ] How far should each jaw reach in front of the face?
- [ ] Does the lower jaw sit under the skull when closed, or only in front of it?
- [ ] Do M4 nuts drop into the pockets in the printed skull?
- [ ] Which M4 bolt lengths are on hand, measured from under the head?
- [ ] If the jaw covers the reset hole, can it open far enough to reach it? The hole is under the skull, 28 mm from center and 11 mm back from the face.

## Files and links

- `M4SK_Eye_Box_v3.step`: the skull, to build the jaws against in Onshape
- [Editable skull design](https://claude.ai/artifact/FYyhx4EQGQghVURJ1NT48s)
- [Skull and topper spec sheet](https://claude.ai/artifact/7m5MzbXw84WKzG8TQSarxG)
- GitHub: [#6 upper jaw](https://github.com/CyberCoyotes/TinCoyote/issues/6), [#7 lower jaw](https://github.com/CyberCoyotes/TinCoyote/issues/7). Both ask for M3, but skull version 3 uses M4.

## Starting a new AI chat

Paste this message, attach this sheet and `M4SK_Eye_Box_v3.step`, and finish the last line.

```text
I'm designing a two-part mouth for the Tin Coyote robot head. Use the attached
mouth spec sheet for every attachment size, and don't change the skull.
Upper jaw: fixed to the face with four M4 bolts, 40 x 10 mm apart.
Lower jaw: a U-shaped part that swings by hand on one M4 bolt per side.
It must be an original design. Check the lower jaw's full swing against the
skull and the upper jaw before you give me files.
I use Onshape, so give me STEP files, plus a 3MF for Bambu Studio.
Ask me about any open question in the sheet that changes the design.
Style and size I want:
```
