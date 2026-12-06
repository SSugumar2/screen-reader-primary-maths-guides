# Turn symmetry: shapes that look the same after turning

- **Grade**: 5
- **Area**: Symmetry
- **Grid**: square grid, 5 by 5 for letters, 4 by 4 for the firki
- **Prerequisites**: [Lines of symmetry](g4-ch11-lines-of-symmetry.md), [Angles as turns](../04-angles-and-turns/g5-ch03-angles-as-turns.md)
- **Verification**: [g5-ch10-turn-symmetry.cpp](../verification/g5-ch10-turn-symmetry.cpp)

## The idea in plain words

Some shapes look exactly the same after they are turned round their centre, before a full turn is finished. This is **turn symmetry**, also called rotational symmetry. The letter N looks the same after a half turn. A windmill toy, a firki, looks the same after every quarter turn.

Turn symmetry is a different thing from mirror symmetry. A shape can have one without the other: N and the firki have turn symmetry but no line of symmetry; the letters T and E have a line of symmetry but no turn symmetry.

## The object we will explore

**A firki**, a paper windmill on a stick, with 4 blades. On a 4 by 4 grid, its 12 filled squares are:

- Row 1: filled, filled, empty, filled
- Row 2: empty, filled, filled, filled
- Row 3: filled, filled, filled, empty
- Row 4: filled, empty, filled, filled

Each blade is an L of 3 squares in one quarter of the grid, and each blade is the one before it, turned a quarter turn.

**Seven block letters**, each on a 5 by 5 grid, made of filled squares: H, N, Z, X, E, T and O. For example, N is:

- Row 1: filled, empty, empty, empty, filled
- Row 2: filled, filled, empty, empty, filled
- Row 3: filled, empty, filled, empty, filled
- Row 4: filled, empty, empty, filled, filled
- Row 5: filled, empty, empty, empty, filled

Two uprights, and a slanting stroke of filled squares from the top-left down to the bottom-right.

## Exploration

### Part 1: the firki

1. **Put a pin through the centre** of the firki and hold it so blade 1 points up.
2. **Turn it a quarter turn.** Blade 4 is now where blade 1 was, and every blade has moved into the next blade's place. Because all four blades are the same shape, the firki looks exactly as it did. **Same after a quarter turn.**
3. **A half turn, a three-quarter turn, a full turn:** the same each time. In one full turn, the firki looks the same **4 times**.
4. **Is there a line of symmetry?** Try folding left onto right. Each blade is an L that curls clockwise, and its mirror image would curl anticlockwise. The blades do not match. **No line of symmetry.** That is why the firki spins in one direction in the wind.

### Part 2: N, Z and H

5. **N, a half turn.** Turn it half way round. The left upright goes to the right, and the right upright goes to the left. The slanting stroke, which ran from top-left to bottom-right, now runs from bottom-right to top-left: the same line. **N looks the same after a half turn.** But not after a quarter turn, when it lies on its side.
6. **N in a mirror.** Fold left onto right: the slanting stroke would run from top-right to bottom-left, the wrong way. **No line of symmetry.**
7. **Z** behaves exactly like N: the same after a half turn, no line of symmetry.
8. **H.** The same after a half turn. And it also has two lines of symmetry, standing and sleeping, because it has two matching uprights and the crossbar in the middle. **Both kinds.**

### Part 3: X and O

9. **X** has two slanting strokes crossing in the middle. Turn it a quarter turn: each stroke lands on the other. **The same after a quarter turn**, and so after a half turn too. It also has a standing and a sleeping line of symmetry.
10. **O**, drawn as a square ring, is the same: quarter-turn symmetry and both lines.

### Part 4: E and T

11. **E** has a sleeping line of symmetry: its top half matches its bottom half. Turn it a half turn and its arms point to the left instead of the right. **No turn symmetry.**
12. **T** has a standing line of symmetry. A half turn stands it on its head. **No turn symmetry.**

### Part 5: the table

13. Sorted by kind:
    - Only turn symmetry: N, Z, the firki.
    - Only a line of symmetry: E, T.
    - Both: H, X, O.
14. **A pattern.** Every shape here that has two lines of symmetry, one standing and one sleeping, also has half-turn symmetry. Flipping left to right and then top to bottom is the same as turning half way round.

## The most important idea

A shape has turn symmetry if it looks the same after part of a full turn; this is different from having a line of symmetry, and a shape can have either, both or neither.

## Mental model to keep

**As a picture.** A ceiling fan with 3 or 4 blades: switch it off, and wherever it stops, it looks the same. A face does not: turned upside down, it is clearly upside down.

**As a rule, without a picture.** On a grid, a half turn sends square (row, column) to the square the same distance from the opposite corner: on a 5 by 5 grid, to (6 minus row, 6 minus column). If every filled square lands on a filled square, the shape has half-turn symmetry. Count how many times in a full turn the shape looks the same: 2 for N, 4 for the firki.

## If you get confused, explore it by touch

- Make a paper firki: fold a square corner to corner both ways, cut along the folds halfway to the centre, and bring every other corner to the middle. Pin it to a stick. Feel the blades and spin it.
- Cut block letters N, H, E and T from card. Pin each through its centre to a board, turn it, and feel whether it fits its own outline, traced on the board, after a half turn.
- Turn a coin, a square tile and a triangle tile on the table, and count how often each fits its own outline in one full turn.

## Check yourself

1. Does the letter S, drawn as a block letter, look the same after a half turn? Does it have a line of symmetry?
2. Does the letter I, drawn with a bar on top and a bar on the bottom, have turn symmetry?
3. How many times does the firki look the same in one full turn?

### Answers

1. Yes, it looks the same after a half turn. No, it has no line of symmetry.
2. Yes, after a half turn. It also has a standing and a sleeping line of symmetry.
3. 4 times: after a quarter, a half, three quarters, and a full turn.

## NCERT reference

Grade 5, Maths Mela, Chapter 10, "Symmetrical Designs": the sections on alphabet cutouts, lines of symmetry in letters, making a windmill firki, rotational symmetry in letters, digits and designs, and block printing designs. The examples in this walkthrough are our own.
