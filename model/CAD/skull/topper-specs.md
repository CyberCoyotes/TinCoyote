# Skull Topper rules

Every topper (ears, antlers, antennae, nubs) has the same round post on the bottom. It drops into one of two holes on top of the skull, spins freely and lifts out by hand.

| Feature | Size | Why |
| --- | --- | --- |
| Post diameter | 7.9 mm | Fits the 8 mm hole and still spins |
| Post length | 15 mm | The hole is 16 mm deep |
| Base diameter | 14 mm or more | Rests on the skull and covers the hole |
| Base thickness | 3 mm | Ties the post to the topper |
| Height above the skull | 6 in at most | Rough estimate, to limit tipping |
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

**Printing:** use 4 walls and 20% infill. The blank has one flat side, so it can print lying down, which makes the post stronger. 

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