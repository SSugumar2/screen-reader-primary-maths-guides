# Squares, rectangles and square corners

- **Grade**: 3
- **Area**: 2D shapes
- **Grid**: dot grid, then square grid
- **Prerequisites**: [The grid language](../00-foundations/02-the-grid-language.md), [Describing shapes](../00-foundations/03-describing-shapes.md)
- **Verification**: [g3-ch05-squares-rectangles-square-corners.cpp](../verification/g3-ch05-squares-rectangles-square-corners.cpp)

## The idea in plain words

A square and a rectangle both have 4 straight sides and 4 corners, and every corner is a square corner. The difference is only in the sides: in a square all 4 sides are the same length, while in a rectangle only the opposite sides need to match. A shape with 4 sides whose corners are not square corners is neither a square nor a rectangle, even if its opposite sides match.

The second idea: a figure made of small squares hides bigger squares inside it, and they can be counted without missing any by counting one size at a time.

## The object we will explore

We use a dot grid with 4 rows and 6 columns of dots. Three shapes are drawn on it, one at a time, each by joining 4 dots with straight lines.

**Shape A.** Corners at dot (1, 1), dot (1, 4), dot (4, 4) and dot (4, 1).

**Shape B.** Corners at dot (1, 1), dot (1, 6), dot (3, 6) and dot (3, 1).

**Shape C.** Corners at dot (1, 2), dot (1, 6), dot (3, 5) and dot (3, 1).

Later, we use a square grid: a large square made of 3 rows of 3 small squares, like a noughts and crosses board with an outer border.

## Exploration

### Part 1: Shape A

1. **Start at the top-left corner, dot (1, 1).** Walk right along row 1 to dot (1, 4). We touch 4 dots, (1, 1), (1, 2), (1, 3) and (1, 4), but we cross only 3 gaps. This side is 3 units long.
2. **At dot (1, 4), turn to go straight down.** One side went across a row, the next goes down a column. That is a square corner, like the corner of a page.
3. **Walk down column 4 to dot (4, 4).** We move from row 1 to row 4: 3 units.
4. **At dot (4, 4), turn to go left.** Down, then across: another square corner.
5. **Walk left along row 4 to dot (4, 1).** 3 units.
6. **At dot (4, 1), turn to go up.** A square corner again.
7. **Walk up column 1 back to dot (1, 1).** 3 units. At dot (1, 1), the side going up meets the side going right that we started with: a fourth square corner.
8. **Put the facts together.** Shape A has 4 sides: 3, 3, 3 and 3 units. All four sides are equal. It has 4 corners, and all four are square corners. **Shape A is a square.**

### Part 2: Shape B

9. **Walk the top side**, from dot (1, 1) right to dot (1, 6). We cross 5 gaps: 5 units.
10. **Turn down at dot (1, 6)** and walk to dot (3, 6): 2 units. The turn from across to down is a square corner.
11. **Turn left at dot (3, 6)** and walk to dot (3, 1): 5 units. Square corner.
12. **Turn up at dot (3, 1)** and walk back to dot (1, 1): 2 units. Square corner, and a fourth square corner where we started.
13. **Put the facts together.** Shape B has sides of 5, 2, 5 and 2 units. The top and the bottom are equal to each other. The two ends are equal to each other. But a long side and a short side are not equal. All 4 corners are square corners. **Shape B is a rectangle, and it is not a square.**
14. **Compare A and B.** Both have 4 sides. Both have 4 square corners. Both have opposite sides equal. Only A also has all 4 sides equal. So every square is a special rectangle: a rectangle whose sides happen to be all the same length.

### Part 3: Shape C

15. **Walk the top side**, from dot (1, 2) right to dot (1, 6): 4 units, straight along row 1.
16. **At dot (1, 6), the next side is slanted.** It goes to dot (3, 5): 2 rows down and 1 column to the left at the same time. It is not straight down. Because it leans back towards the left, the corner at dot (1, 6) is **less than a square corner**: sharp, like the tip of a pizza slice.
17. **At dot (3, 5), walk left along row 3** to dot (3, 1): 4 units. The slanted side came in leaning left and the bottom side goes left too, so this corner is wide open: **more than a square corner**.
18. **At dot (3, 1), the last side is slanted** back up to dot (1, 2): 2 rows up and 1 column to the right. The corner at dot (3, 1) is less than a square corner, and the corner at dot (1, 2), where we started, is more than a square corner.
19. **Put the facts together.** Shape C has 4 sides. The top and the bottom are both 4 units, and the two slanted sides make the same moves, so opposite sides match, just like a rectangle. But its corners go: more, less, more, less. None of them is a square corner. **Shape C is not a rectangle and not a square.** It looks like a rectangle that has been pushed over to one side.

The lesson from Shape C: equal opposite sides are not enough. A rectangle needs square corners.

### Part 4: counting the squares hidden in a figure

Now take the square grid: a big square made of 3 rows of 3 small squares.

- Row 1: small squares (1, 1), (1, 2), (1, 3)
- Row 2: small squares (2, 1), (2, 2), (2, 3)
- Row 3: small squares (3, 1), (3, 2), (3, 3)

How many squares can be seen in this figure? Counting them in no order leads to missing some or counting some twice. Instead, count one size at a time.

20. **Size 1, the small squares.** There are 3 rows of 3: 9 small squares.
21. **Size 2, squares made of 2 rows of 2 small squares.** Name each one by its top-left small square. A 2 by 2 square starting at (1, 1) covers (1, 1), (1, 2), (2, 1) and (2, 2). It can also start at (1, 2), at (2, 1), or at (2, 2). It cannot start in row 3 or column 3, because there is no room below or to the right. That is **4 squares of size 2**.
22. **Size 3, the whole figure.** Only one: the big outer square itself. **1 square of size 3.**
23. **Add the sizes.** 9 + 4 + 1 = **14 squares** in all.
24. **Notice the pattern.** In a 2 by 2 figure, the same method gives 4 small squares and 1 big one, 5 in all. In a 3 by 3 figure, the counts by size are 9, 4 and 1. Each is a number multiplied by itself: 3 times 3, 2 times 2, 1 times 1.

## The most important idea

A rectangle is a 4-sided shape with 4 square corners, and a square is a rectangle whose 4 sides are all equal. Check the corners first, then the sides.

## Mental model to keep

**As a picture.** Think of a door and a floor tile. A door is a rectangle: tall and narrow, with square corners. A floor tile is a square: every side the same, with square corners. A door that has been forced so it leans in its frame, like Shape C, has lost its square corners, and it is no longer a rectangle, even though its sides have not changed length.

**As a rule, without a picture.** Keep two questions in order:

1. Are all 4 corners square corners? If not, stop: it is neither a square nor a rectangle.
2. Are all 4 sides equal? If yes, it is a square. If only the opposite sides are equal, it is a rectangle.

**For counting squares.** Do not look for squares; count by size. For each size, count the places where its top-left small square can sit.

## If you get confused, explore it by touch

- Fold a scrap of paper in half, then in half again, so the two folds cross. The folded corner is a square corner. Hold it against the corners of a book, a table, a box and a slice of bread. Corners that the folded corner fits exactly are square corners. Corners that leave a gap are more than a square corner. Corners that it does not fit into are less than a square corner.
- Make a square from 4 equal sticks, such as 4 matchsticks or 4 straws cut to the same length. Then push one corner gently sideways. The sticks stay the same length, but the corners stop being square. That is Shape C.
- Make a rectangle from 2 long sticks and 2 short sticks. Try to make a square from them. It cannot be done, because the sides are not all equal.
- For counting, lay 9 coins or bottle caps in 3 rows of 3. Cover 4 of them at a time with your palm, in the top-left, top-right, bottom-left and bottom-right groups, to feel the 4 squares of size 2.

## Check yourself

1. A shape on a dot grid has corners at dot (1, 1), dot (1, 3), dot (4, 3) and dot (4, 1). What are its side lengths, what kind are its corners, and what is it called?
2. A shape has 4 equal sides, but one corner is less than a square corner. Is it a square?
3. How many squares, of all sizes, are there in a figure made of 4 rows of 4 small squares?

### Answers

1. Walking clockwise from dot (1, 1): right 2, down 3, left 2, up 3. Sides of 2, 3, 2 and 3 units. Every side runs straight along a row or a column, so all 4 corners are square corners. It is a rectangle, and not a square, because its sides are not all equal.
2. No. A square needs 4 square corners. With equal sides but corners that are not square, it is a pushed-over square, like Shape C would be with all sides equal.
3. Count by size: 16 small squares, 9 squares of size 2, 4 of size 3 and 1 of size 4. In all, 16 + 9 + 4 + 1 = 30.

## NCERT reference

Grade 3, Maths Mela, Chapter 5, "Fun with Shapes": the sections on rectangles, squares, square corners, and counting squares in a figure. The examples in this walkthrough are our own.
