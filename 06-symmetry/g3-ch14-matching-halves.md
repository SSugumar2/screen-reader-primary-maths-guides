# Matching halves: the mirror, the body and the bead string

- **Grade**: 2 and 3
- **Area**: Symmetry
- **Grid**: a bead string as a list, then a square grid of counters
- **Prerequisites**: [The grid language](../00-foundations/02-the-grid-language.md), [Repeating patterns](../05-patterns/g1-ch09-repeating-patterns.md)
- **Verification**: [g3-ch14-matching-halves.cpp](../verification/g3-ch14-matching-halves.cpp)

## The idea in plain words

A shape or object is **symmetrical** if a line can divide it into two halves that match exactly, like an object and its reflection in a mirror. That line is the **line of symmetry**. Folding along it makes one half land exactly on the other.

The surest place to feel symmetry is your own body. Its two halves match: left hand and right hand, left ear and right ear, with the nose in the middle on the line.

A reflection swaps left and right but keeps everything at the same distance from the mirror. That one rule is all that is needed to build or check a mirror image.

## The object we will explore

**Your own body**, and a partner standing face to face with you, about an arm's length away. Between you is an imaginary mirror.

**A bead string**, a mala of 8 beads in a row, using 4 red beads and 4 blue beads. We write it from left to right, R for red and B for blue.

**A mirror game board** of 3 rows and 6 columns of squares. The mirror stands on the line between column 3 and column 4. The left half, columns 1 to 3, is Soni's side. The right half, columns 4 to 6, is Avi's side. Soni places 4 counters on her side, on squares (1, 1), (1, 3), (2, 2) and (3, 3).

## Exploration

### Part 1: the mirror partner

1. **Your partner pretends to be your reflection.** Whatever you do, they copy it as a mirror would.
2. **Raise your right hand.** Your partner raises their **left** hand. It is on the same side as your right hand, directly across from it. A mirror swaps left and right.
3. **Touch your left ear.** Your partner touches their right ear.
4. **Step closer to the mirror.** Your partner steps closer too. **Step back.** They step back. You both always stay the same distance from the mirror line. A reflection never moves anything towards or away from the mirror; it only flips which side it is on.

### Part 2: your own body

5. **Run a finger down the middle of your face**, from forehead, down the nose, to the chin. This is your line of symmetry.
6. **Touch both eyes**, both ears, both shoulders, both hands at the same time. Each pair is the same distance from the line, one on each side. The nose, the mouth and the navel are on the line itself, so each is shared by both halves.

### Part 3: the bead string

7. **The string R, B, B, R, R, B, B, R.** Split it in the middle, between the 4th and 5th beads. The left half is R, B, B, R. Now read the right half from the right end inwards: R, B, B, R. The halves match. **Symmetrical.**
8. **The string R, R, B, B, R, R, B, B.** Left half: R, R, B, B. Right half, from the right end inwards: B, B, R, R. They do not match. **Not symmetrical**, even though it has a repeating pattern.
9. **A quick test.** A string is symmetrical if it reads the same from both ends, like the word "level".
10. **How many symmetrical strings?** Once the left half is chosen, the right half is fixed: it must be the left half reversed. So we only need to choose the left half, 4 beads with 2 red and 2 blue. There are **6** ways to do that, so 6 symmetrical strings. Out of all 70 ways of stringing 4 red and 4 blue beads, only these 6 are symmetrical.
11. **With 6 blue and 2 red**, the left half must have 1 red and 3 blue, and the red can be in any of its 4 places: **4** symmetrical strings.

### Part 4: the mirror game

12. **Soni's counters** are at (1, 1), (1, 3), (2, 2) and (3, 3).
13. **Reflect each one.** Keep the row the same. For the column, keep the distance from the mirror the same: column 3 is right next to the mirror, so it reflects to column 4, right next to it on the other side. Column 2 reflects to column 5. Column 1 reflects to column 6.
14. **Avi's counters** must be at (1, 6), (1, 4), (2, 5) and (3, 4).
15. **Check.** Run a finger from each of Soni's counters straight across the board, through the mirror line. The same number of squares after the line, there should be one of Avi's counters.

### Part 5: when half is not enough

16. **A painter's trick.** A painter draws only half of a girl's face and says: "Put a mirror on the line, and you will see the whole face." This works, because a face is symmetrical. Then the girl pays him with half a banknote and says the same thing. The trick fails for the money: a banknote is not symmetrical, so its mirror half shows the wrong picture, with the writing backwards.
17. **A mask.** To make a mask that fits, fold a sheet in half, draw half a face along the fold, cut it out, and open it. The two eye holes come out exactly the same distance from the middle, matching your own eyes. A mask cut without folding may put one eye hole in the wrong place, so you can see with only one eye.

## The most important idea

A symmetrical object has two halves that match across a line; a reflection swaps left and right but keeps every part the same distance from the line.

## Mental model to keep

**As a picture.** You and your reflection, or you and a partner copying you, standing face to face with a mirror between.

**As a rule, without a picture.** For a list, like a bead string: it reads the same from both ends. For a grid, with the mirror on a standing line: keep the row; move the column to the same distance on the other side of the line.

## If you get confused, explore it by touch

- Play the mirror partner game with a friend or parent. Take turns being the reflection.
- String 8 beads of two sizes, or two textures, instead of two colours. Run a finger in from both ends at the same time to test for symmetry.
- On a tray, lay a ruler or a strip of card down the middle as the mirror. Place buttons on one side, and ask the child to place the reflection on the other, checking by feeling straight across.
- Fold a sheet of paper, cut a shape along the fold, and open it to feel the matching halves.

## Check yourself

1. Is the bead string B, R, R, R, R, B symmetrical?
2. In the mirror game, where does a counter at (2, 1) reflect to? And one at (3, 2)?
3. A string of 7 beads has 4 red and 3 blue, and is symmetrical. What colour must the middle bead be?

### Answers

1. Yes. It reads the same from both ends: B, R, R from the left and B, R, R from the right.
2. (2, 1) reflects to (2, 6). (3, 2) reflects to (3, 5).
3. Blue. The other 6 beads come in matching pairs, one on each side of the middle, so they use up an even number of each colour. There are 4 red, which is even, and 3 blue, which is odd. So one blue bead is left over, and it must sit in the middle, on the line.

## NCERT reference

Grade 2, Joyful Mathematics, Chapter 5, "Playing with Lines": folding paper. Grade 3, Maths Mela, Chapter 14, "The Surajkund Fair": the sections on symmetrical malas, rangolis, masks, the painter's trick, and the mirror game. The examples in this walkthrough are our own.
