# Triangles

- **Grade**: 3
- **Area**: 2D shapes
- **Grid**: dot grid
- **Prerequisites**: [Squares, rectangles and square corners](g3-ch05-squares-rectangles-square-corners.md)
- **Verification**: [g3-ch05-triangles.cpp](../verification/g3-ch05-triangles.cpp)

## The idea in plain words

A triangle is a flat shape with 3 straight sides and 3 corners. Triangles come in many shapes: tall and pointed, low and wide, or with one square corner. But a triangle can never have more than one corner that is a square corner or wider. At least two of its corners are always sharp.

The second idea: triangles hide inside other figures, and the way to find them all is to count them in an order that cannot miss any.

## The object we will explore

Three triangles on a dot grid, each given by its corners in walking order, clockwise from the top-left.

- **Triangle 1.** Corners at dot (1, 1), dot (1, 4) and dot (4, 1).
- **Triangle 2.** Corners at dot (1, 3), dot (4, 5) and dot (4, 1).
- **Triangle 3.** Corners at dot (2, 3), dot (3, 6) and dot (3, 1).

Later we use a square with both of its diagonals drawn, so that the two slanted lines cross in the middle.

## Exploration

### Part 1: Triangle 1

1. **Start at dot (1, 1) and walk right along row 1 to dot (1, 4).** 3 units, straight across.
2. **At dot (1, 4), the next side slants down and to the left**, back to dot (4, 1): 3 rows down and 3 columns left. Because it turns back sharply, the corner at dot (1, 4) is **less than a square corner**.
3. **At dot (4, 1), walk straight up column 1** to dot (1, 1): 3 units. The slanted side arrived leaning left, and this side goes straight up, so the corner at dot (4, 1) is also sharp, **less than a square corner**.
4. **At dot (1, 1),** the side going up meets the side going right that we started with: one goes along a column, the other along a row. **A square corner.**
5. **Put it together.** 3 sides, 3 corners: one square corner and two sharp ones. Triangle 1 is shaped like half of a square sheet folded corner to corner.

### Part 2: Triangle 2

6. **The top corner is dot (1, 3).** From there, one side slants down and to the right to dot (4, 5), and the other slants down and to the left to dot (4, 1). The two sides lean away from each other only a little, so the top corner is **sharp, less than a square corner**.
7. **The bottom side runs straight along row 4**, from dot (4, 5) to dot (4, 1): 4 units.
8. **The two bottom corners,** at dot (4, 5) and dot (4, 1), are each where a slanted side meets the flat bottom. Both are **less than a square corner**.
9. **Put it together.** All three corners are sharp. Triangle 2 is a pointed triangle, like the front of a tent.

### Part 3: Triangle 3

10. **The bottom side runs along row 3**, from dot (3, 6) to dot (3, 1): 5 units. It is long.
11. **The top corner is dot (2, 3),** only one row above the bottom. From there, one side slants gently down to the right to dot (3, 6), and the other slants gently down to the left to dot (3, 1). The two sides spread wide apart, so the top corner is **more than a square corner**: wide open.
12. **The two bottom corners** are very sharp, **less than a square corner**, because the slanted sides come in almost flat.
13. **Put it together.** One wide corner and two sharp ones. Triangle 3 is low and flat, like a slice of a big round cake seen from the side.

### Part 4: the rule hidden in all three

14. **Compare the three triangles.** Triangle 1 has one square corner. Triangle 3 has one wide corner. Triangle 2 has none. In every case, at least two corners are sharp.
15. **Why?** Try to make two square corners in a triangle. Draw a side along a row, and put square corners at both ends. Both of the other sides must then go straight down, side by side. They never meet, so there is no third corner, and no triangle. Two wide corners are even worse: the sides spread apart. So a triangle can have **at most one** corner that is square or wider. The verification program tried every triangle on a 5 by 5 dot grid and found no exception.

### Part 5: counting triangles in a figure

Now take a square with its two diagonals drawn. The figure has 5 points that matter: the 4 corners of the square and the centre, where the diagonals cross.

16. **Small triangles.** Each small triangle has one corner at the centre and one side along a side of the square. The square has 4 sides, so there are **4 small triangles**: the top one, the right one, the bottom one and the left one.
17. **Big triangles.** Each diagonal cuts the square into two halves, and each half is a triangle. 2 diagonals, 2 halves each: **4 big triangles**. Each big triangle is made of two small triangles side by side.
18. **Total.** 4 + 4 = **8 triangles**. Counting by size, small ones first, then big ones, makes sure none is missed and none is counted twice.

### Part 6: triangles from dots on a circle

19. **Put 4 dots on a circle**: at the top, the right, the bottom and the left. A triangle needs 3 of them.
20. **Count by leaving one out.** Leave out the top dot: the triangle joins right, bottom and left. Leave out the right dot: top, bottom and left. Leave out the bottom dot: top, right and left. Leave out the left dot: top, right and bottom. **4 triangles**, one for each dot left out.

## The most important idea

A triangle has 3 sides and 3 corners, and at least two of its corners are always sharp, less than a square corner.

## Mental model to keep

**As a picture.** Think of a triangle as two sticks hinged at one corner, with a third stick closing the gap between their far ends. Open the hinge a little and the triangle is tall and pointed. Open it to a square corner and you get Triangle 1. Open it very wide and the triangle becomes low and flat, like Triangle 3. However wide the hinge opens, the two corners at the ends of the third stick stay sharp.

**As a rule, without a picture.** A triangle is 3 corners joined in a loop. For each corner, ask: square, less, or more? The answers always include at least two "less".

**For counting.** Count by size, or count by what is left out. Never count by searching.

## If you get confused, explore it by touch

- Make triangles from 3 sticks or straws joined with small balls of clay or dough. Make a tall pointed one, a low flat one, and one with a square corner, checked with the corner of a folded paper.
- Try to make a triangle with two square corners, and feel why the sticks cannot meet.
- Draw a square on card, fold it corner to corner both ways so the creases cross, and run a finger along each crease to find the 4 small and 4 big triangles.

## Check yourself

1. A triangle has corners at dot (1, 1), dot (3, 4) and dot (3, 1). Which corner is a square corner?
2. Can a triangle have one square corner and one wide corner?
3. How many triangles can be made from 5 dots on a circle?

### Answers

1. The corner at dot (3, 1). The side from dot (1, 1) comes straight down column 1, and the side to dot (3, 4) goes straight along row 3. The other two corners are sharp.
2. No. A triangle can have at most one corner that is square or wider.
3. 10. One way to count: list every group of 3 dots, taking the dots in order round the circle so no group is repeated.

## NCERT reference

Grade 3, Maths Mela, Chapter 5, "Fun with Shapes": the sections on describing triangles, counting triangles in a figure, and triangles from dots on a circle. The examples in this walkthrough are our own.
