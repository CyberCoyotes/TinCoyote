# Tin Coyote skull and topper spec sheet

Dec 26, 2026 · @Jestin VanScoyoc

## Topper rules

Every topper (ears, antlers, antennae, nubs) has the same round post on the bottom. It drops into one of two holes on top of the skull, spins freely and lifts out by hand.

| Feature | Size | Why |
| --- | --- | --- |
| Post diameter | 7.9 mm | Fits the 8 mm hole and still spins |
| Post length | 15 mm | The hole is 16 mm deep |
| Base diameter | 14 mm or more | Rests on the skull and covers the hole |
| Base thickness | 3 mm | Ties the post to the topper |
| Height above the skull | About 100 mm (4 in) at most | Rough estimate, to limit tipping |
| Weight | About 25 g each at most | Rough estimate, to limit tipping |
| Reach from the post’s center | About 30 mm at most, if both toppers spin | The holes are 64 mm apart, so wider shapes can hit each other |

- Toppers are original designs, not copies of existing characters.
- Round off sharp points and thin tips.
- Do not change the post. Build only on top of the base.

> ⚠️ The 7.9 mm size is not final. Print the fit test first, and hold off on making a full set until the 7.9 mm peg drops in and spins.

## Make a topper

Start from the blank, `Topper_Blank_7.9.step`, so that every post comes out the same.

1. Import `Topper_Blank_7.9.step` into Onshape.
2. Sketch on the top face of the base and build the topper upward.
3. Join it to the blank so that the topper and post are one solid part.
4. Check the height, weight and reach against the table above.
5. Export it and slice it for the printer.
6. Test it in the skull. It should drop in on its own and spin with a light touch.

**Printing:** use 4 walls and 50% infill. The blank has one flat side, so it can print lying down, which makes the post stronger. It takes about 2 g of PLA.

**If the fit is off:** change the post by 0.1 mm and reprint the topper, not the skull. A thin wrap of tape adds drag to a loose post.

**Where to build on the blank**

| Part of the blank | Location in the file |
| --- | --- |
| Spin axis | Z axis |
| Underside of the base, which rests on the skull | Z = 0 |
| Top of the base, where the topper starts | Z = +3 mm |
| Tip of the post | Z = −15 mm |
| Flat side for printing | X = −2.84 mm |

The flat side makes the base D-shaped, so a sliver of the hole shows as it turns. Choose one:

- **Print lying down:** keep the whole topper on one side of the flat, and accept the sliver.
- **Cover the hole fully:** extend the topper past the flat, and print it another way or with supports.

## Skull box, version 2

The skull is a plain box with square edges, 146.9 mm wide × 76.2 mm tall × 76.2 mm deep (5.8 × 3 × 3 in) with the back panel on. It holds an Adafruit MONSTER M4SK (part 4343), kept in one piece.

Positions are measured from the outside of the box. “Center” is the middle of its width.

| Feature | Size | Position |
| --- | --- | --- |
| Topper holes (2) | 8 mm across, 16 mm deep | 32 mm left and right of center, 38.1 mm back from the front |
| Eye openings (2) | 27.5 mm across | 31.8 mm left and right of center, 43.5 mm up from the bottom |
| Front face | 3.2 mm thick |  |
| Other walls | 2.4 mm thick |  |
| Back panel | 3 mm thick | Holds the closed-bottom sockets under the topper holes |
| Gap beside the board | 12 mm each side | Room to plug in the battery |

**Hardware**

| Where | Bolt | Nut |
| --- | --- | --- |
| Eye board (4) | M2.5 × 8 mm, never 10 mm | M2.5 |
| Back panel (3) | M3 × 12 mm; 10 to 16 mm also fits | M3 |
| Upper jaw (4) | M3, length = jaw thickness + about 6 mm | M3, loaded from inside |
| Lower jaw pivots (2) | M3, length = jaw thickness + washers + about 7 mm | M3 lock nut, loaded from inside |

**Printing:** the box prints with its face down and no supports. Test prints use 3 walls and 20% infill, about 171 g of PLA for the box, panel and one peg. For the final print, set the box to 100% infill so that less light shows through the face.

**Battery:** one 3.7 V LiPo cell with a JST PH plug, up to about 60 × 35 × 15 mm, taped flat in the middle of the floor. Check that red goes to + and black to − before plugging it in, because some brands are wired backward. Charge it only while someone is watching.

## Jaw mounting points

The skull has bolt holes ready for both jaws. No jaw has been designed yet.

| Jaw | Holes | Position |
| --- | --- | --- |
| Upper, fixed | Four, for M3 bolts (3.4 mm holes) | 20 mm left and right of center, at 8.2 mm and 16.2 mm up from the bottom of the face |
| Lower, hinged | One on each side, for an M3 bolt (3.4 mm holes) | 24 mm from the bottom edge and 24 mm from the back edge |

- The first lower jaw moves by hand. Tightening its pivot bolts makes it stiffer. Use lock nuts and washers so that they don’t work loose.
- A later version may use a goBILDA servo. The space behind each pivot is clear for one, but it would need a larger hole and a bracket.
- Power a servo from its own supply, with a shared ground, and not from the eye board.
- Two jaws pull the head forward, so plan to fasten the skull down.

## Status and open questions

Version 1 has been printed and reviewed. Version 2 and the fit test exist only as CAD models, so treat their fits as unproven. Have someone qualified check the design before it’s used.

- [ ] Does an M2.5 nut slide into the fit test’s slot without touching the stand-in screen edge?
- [ ] Does the 7.9 mm peg drop in and spin?
- [ ] Do the two upper board posts, which have angled slots, work on the full box?
- [ ] Does the 3.2 mm face stop enough light at 100% infill, or does it need black paint or tape inside?
- [ ] Which battery will it use, and do its wires reach?
- [ ] Which Bambu printer model will it be printed on?

## Files and links

| File | Use |
| --- | --- |
| `Topper_Blank_7.9.step` | Start every topper from this |
| `M4SK_Fit_Test.3mf` | Print this first, about 4 g |
| `M4SK_Eye_Box_v2.step` | Skull box for Onshape |
| `M4SK_Eye_Box_v2.3mf` | Skull box for Bambu Studio, 20% infill |

- [Editable 3D design and build steps](https://claude.ai/artifact/FYyhx4EQGQghVURJ1NT48s)
- GitHub: [#5 print feedback](https://github.com/CyberCoyotes/TinCoyote/issues/5), [#6 upper jaw](https://github.com/CyberCoyotes/TinCoyote/issues/6), [#7 lower jaw](https://github.com/CyberCoyotes/TinCoyote/issues/7)
- [Adafruit MONSTER M4SK guide](https://learn.adafruit.com/adafruit-monster-m4sk-eyes)

## Starting a new AI chat

Paste this message, attach the blank or the skull STEP file, and add what you want to make.

```text
I'm working on the Tin Coyote robot head. Use the attached spec sheet for every size.
The skull box is version 2: 146.9 x 76.2 x 76.2 mm, with two 8 mm topper holes.
Toppers must be original designs with a 7.9 mm x 15 mm round post and a base at
least 14 mm wide. Don't change the post or the skull unless I ask.
I use Onshape, so give me STEP files, plus a 3MF for Bambu Studio.
Check the open questions in the spec sheet before you treat any fit as proven.
Today I want to make:
```
