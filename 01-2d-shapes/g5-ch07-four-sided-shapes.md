# Four-sided shapes: kite, parallelogram, rhombus, rectangle and square

- **Grade**: 5
- **Area**: 2D shapes
- **Grid**: dot grid
- **Prerequisites**: [Squares, rectangles and square corners](g3-ch05-squares-rectangles-square-corners.md), [Firm and wobbly shapes](g4-ch01-firm-and-wobbly-shapes.md), [Circles](g3-ch05-circles-centre-and-radius.md)
- **Verification**: [g5-ch07-four-sided-shapes.cpp](../verification/g5-ch07-four-sided-shapes.cpp)

## The idea in plain words

A shape with 4 sides is called a **quadrilateral**. Some quadrilaterals have special names, and each name is decided by which sides are equal and which corners are equal.

- **Kite**: two pairs of equal sides, and each pair is side by side, meeting at a corner.
- **Parallelogram**: opposite sides equal. Then opposite corners are equal too.
- **Rhombus**: all 4 sides equal. It is a parallelogram with equal sides.
- **Rectangle**: a parallelogram whose corners are all right angles.
- **Square**: all 4 sides equal and all 4 corners right angles. It is a rhombus and a rectangle at the same time.

These names are not separate boxes. They are a family: a square is a special rectangle, a rectangle is a special parallelogram, and a rhombus is both a special parallelogram and a special kite.

## The object we will explore

Five quadrilaterals on a dot grid. Three of them you have met before.

- **The kite.** Corners at dot (1, 3), dot (3, 5), dot (6, 3) and dot (3, 1). It is a new shape.
- **The parallelogram.** Corners at dot (1, 2), dot (1, 6), dot (3, 5) and dot (3, 1). This is Shape C, the pushed-over shape from the [Grade 3 walkthrough](g3-ch05-squares-rectangles-square-corners.md).
- **The rhombus.** Corners at dot (1, 1), dot (1, 6), dot (5, 9) and dot (5, 4). This is the leaning square frame from the [Grade 4 walkthrough](g4-ch01-firm-and-wobbly-shapes.md).
- **The rectangle.** Corners at dot (1, 1), dot (1, 6), dot (3, 6) and dot (3, 1).
- **The square.** Corners at dot (1, 1), dot (1, 4), dot (4, 4) and dot (4, 1).

Two sides on a dot grid are equal when they make the same moves: the same number of rows and columns, in any direction.

## Exploration

### Part 1: the kite

1. **The top corner is dot (1, 3).** From it, one side goes 2 rows down and 2 columns right to dot (3, 5). The other goes 2 rows down and 2 columns left to dot (3, 1). The same moves, mirrored: these two sides are equal.
2. **The bottom corner is dot (6, 3).** From it, one side goes 3 rows up and 2 columns right to dot (3, 5). The other goes 3 rows up and 2 columns left to dot (3, 1). Equal again.
3. **So the kite has two pairs of equal sides,** a short pair at the top and a long pair at the bottom. In each pair, the two sides meet at a corner. Opposite sides are not equal: the top-right side is short, the bottom-left side is long.
4. **Its corners.** The top corner, at dot (1, 3), is a right angle. The two side corners, at dot (3, 5) and dot (3, 1), are obtuse, and they are equal to each other. The bottom corner, at dot (6, 3), is acute.
5. **Its fold line.** Fold along column 3, from the top corner to the bottom corner. The right half lands exactly on the left half. A kite has one line of symmetry, through the corners where the equal sides meet.

### Part 2: the parallelogram

6. **Opposite sides.** The top and bottom sides are both 4 units, along rows 1 and 3. The two slanted sides both move 2 rows and 1 column. Opposite sides are equal.
7. **Opposite corners.** Walking clockwise from dot (1, 2): obtuse, acute, obtuse, acute. The two obtuse corners are equal, and the two acute corners are equal. In a parallelogram, opposite corners are always equal.
8. **Not a rectangle**, because none of its corners is a right angle.

### Part 3: the rhombus

9. **All four sides.** The top runs 5 units along row 1. The bottom runs 5 units along row 5. Each slanted side moves 4 rows and 3 columns, which is exactly 5 units. All 4 sides are equal.
10. **Corners.** Acute, obtuse, acute, obtuse. Opposite corners are equal.
11. **It belongs to two families.** Its opposite sides are equal, so it is a parallelogram. Its sides also come in two neighbouring equal pairs, so it is a kite too. Its special name is rhombus: a parallelogram with all sides equal.

### Part 4: the rectangle and the square

12. **The rectangle.** Sides of 5, 2, 5 and 2 units: opposite sides equal, so it is a parallelogram. All 4 corners are right angles. That makes it a rectangle.
13. **The square.** Sides of 3, 3, 3 and 3: all equal, so it is a rhombus. All 4 corners are right angles, so it is also a rectangle. A square has every property of every shape above.

### Part 5: the family, as a list

14. Read the family from the most general to the most special:
    - Quadrilateral: any 4 sides.
      - Kite: two neighbouring pairs of equal sides.
        - Rhombus (also a parallelogram): all sides equal.
          - Square (also a rectangle).
      - Parallelogram: opposite sides equal, opposite corners equal.
        - Rectangle: all corners right angles.
          - Square (also a rhombus).
        - Rhombus (also a kite): all sides equal.

    The square appears twice, and so does the rhombus, because each belongs to two families.

### Part 6: two diameters make a rectangle

15. **Take a circle** with centre at dot (6, 6) and radius 5 units, on an 11 by 11 dot grid.
16. **Draw one diameter** straight down column 6, from dot (1, 6) at the top to dot (11, 6) at the bottom.
17. **Draw a second diameter** slanting through the centre, from dot (3, 2) to dot (9, 10). Each end is 5 units from the centre: dot (3, 2) is 3 rows up and 4 columns left of it, and dot (9, 10) is 3 rows down and 4 columns right.
18. **Join the four ends** in order round the circle, clockwise from the top: dot (1, 6), dot (9, 10), dot (11, 6), dot (3, 2).
19. **What shape is it?** The sides from dot (1, 6) to dot (9, 10) and from dot (11, 6) to dot (3, 2) each move 8 rows and 4 columns: equal. The other two sides each move 2 rows and 4 columns: equal, and shorter. All 4 corners are right angles. It is a **rectangle**.
20. **Why always a rectangle?** The two diameters are the same length, and they cut each other exactly in half at the centre. A 4-sided shape whose two diagonals are equal and cut each other in half is always a rectangle. If the diameters cross at a right angle, it is a square.

## The most important idea

The name of a quadrilateral comes from its equal sides and its right angles: opposite sides equal makes a parallelogram, adding right angles makes a rectangle, adding equal sides makes a rhombus, and both together make a square.

## Mental model to keep

**As a picture.** Start with a square frame of 4 equal sticks. Push it over: it becomes a rhombus. Start instead with a rectangle frame of 2 long and 2 short sticks. Push it over: it becomes a parallelogram. Now stand a rhombus on one corner, like a diamond, and pull its bottom corner further down while the left and right corners stay where they are: the two bottom sides get longer, the two top sides stay the same, and it becomes a kite.

**As a rule, without a picture.** Ask three questions, in order:

1. Are opposite sides equal? If not, check for two neighbouring equal pairs: a kite. Otherwise, just a quadrilateral.
2. If opposite sides are equal, are all sides equal? Then rhombus, otherwise parallelogram.
3. Are all corners right angles? A rhombus with right angles is a square; a parallelogram with right angles is a rectangle.

## If you get confused, explore it by touch

- Make a kite by folding a square sheet of paper: fold it corner to corner to make a crease, open it, then fold two neighbouring edges in to lie along the crease. Feel the two short equal sides at the top and the two long equal sides below.
- Make frames with sticks: 4 equal sticks for the rhombus and square, 2 long and 2 short sticks for the parallelogram and rectangle. Push them over and feel which corners stay equal.
- Lay two equal sticks crossing at their middles, held with a pin, and stretch a rubber band or thread round their four ends. Turn one stick: the band always makes a rectangle, and a square when the sticks cross at a right angle.

## Check yourself

1. A quadrilateral has corners at dot (1, 2), dot (1, 5), dot (4, 4) and dot (4, 1). Its top and bottom sides are 3 units each. Its two slanted sides each move 3 rows and 1 column. What is it?
2. Is every rhombus a square? Is every square a rhombus?
3. A kite has its two equal top sides each moving 2 rows and 2 columns. Where is its fold line?

### Answers

1. A parallelogram. Opposite sides are equal, but its corners are not right angles and its sides are not all equal.
2. No, a rhombus needs right angles to be a square. Yes, every square has 4 equal sides, so it is a rhombus.
3. Straight down from the top corner, through the bottom corner, where the two longer sides meet.

## NCERT reference

Grade 5, Maths Mela, Chapter 7, "Shapes and Patterns": the sections on quadrilaterals, kites, parallelograms, rhombuses and rectangles, making a kite by folding, the "Which shape am I?" activity, and joining the ends of two diameters. The examples in this walkthrough are our own.
