# Perimeter: fences, bricks and footsteps

- **Grade**: 4
- **Area**: Area and perimeter
- **Grid**: square grid, each square 1 metre by 1 metre
- **Prerequisites**: [The grid language](../00-foundations/02-the-grid-language.md), [Tiles without gaps](g3-ch14-tiles-without-gaps.md)
- **Verification**: [g4-ch06-perimeter-fences-and-bricks.cpp](../verification/g4-ch06-perimeter-fences-and-bricks.cpp)

## The idea in plain words

The **perimeter** of a shape is the length of its boundary: the distance you walk to go once all the way round it. It is measured in units of length, such as footsteps or metres.

Perimeter is different from the number of things needed to go round the outside. A row of bricks laid round a garden needs extra bricks at the corners, so the brick count is more than the perimeter.

And shapes with the same perimeter can enclose very different amounts of space.

## The object we will explore

**A vegetable garden**, 4 metres long from west to east and 3 metres wide from north to south. On a grid of 1 metre squares, it is 3 rows of 4 squares.

- Row 1: filled, filled, filled, filled
- Row 2: filled, filled, filled, filled
- Row 3: filled, filled, filled, filled

**Bricks**, each 1 metre long and as wide as one grid square, to lay in a border just outside the garden.

## Exploration

### Part 1: walking round the garden

1. **Stand at the north-west corner of the garden.** Walk along the north edge, heel to toe, to the north-east corner: **4 metres**.
2. **Turn and walk down the east edge**: **3 metres**. Running total 7.
3. **Along the south edge**: **4 metres**. Running total 11.
4. **Up the west edge, back to the start**: **3 metres**. Total **14 metres**. That is the perimeter.
5. **In footsteps.** If one footstep is half a metre, the walk takes 28 footsteps. The perimeter is the same distance; only the unit has changed.

### Part 2: the brick border

6. **Lay bricks along the north edge**, just outside the garden: 4 bricks, one per metre.
7. **The other sides**: 3 bricks along the east, 4 along the south, 3 along the west. That is 14 bricks, matching the 14 metres of edge.
8. **But the corners are empty.** At each of the 4 corners, the north row of bricks and the east row of bricks do not meet: there is a square gap diagonally outside the garden's corner. To close the border, each corner needs 1 more brick.
9. **Total: 14 + 4 = 18 bricks.** Another way to count: the garden with its border is a block of 5 rows of 6 squares, 30 squares. Take away the garden's 12 squares: 18 squares of border.

### Part 3: same perimeter, different gardens

10. **A long thin garden, 1 by 5**: walk 5, 1, 5, 1. Perimeter **12 metres**. It holds **5** squares of soil.
11. **A garden 2 by 4**: walk 4, 2, 4, 2. Perimeter **12 metres**. It holds **8** squares.
12. **A square garden, 3 by 3**: walk 3, 3, 3, 3. Perimeter **12 metres**. It holds **9** squares.
13. **An L-shaped garden**: 3 squares down the west side and 3 along the south, sharing the corner, 5 squares in all. Walk round it: 1, 2, 2, 1, 3, 3. Perimeter **12 metres**. It holds **5** squares.
14. **The same 12 metres of fence** can enclose 5, 8 or 9 squares. The squarer the shape, the more it holds.

## The most important idea

The perimeter is the distance once round the boundary; a border of bricks outside it needs one extra brick at every corner.

## Mental model to keep

**As a picture.** A rope laid round the edge of the garden. Its length is the perimeter, whatever shape it is pulled into.

**As a rule, without a picture.** For a rectangle on a grid: perimeter = length + breadth + length + breadth. Bricks outside a rectangle: perimeter + 4.

## If you get confused, explore it by touch

- Walk round the edge of a room, a garden bed or a rug, heel to toe, counting footsteps.
- On a tray, lay out 12 square tiles as a 3 by 4 garden. Lay dominoes or matchboxes round the outside as bricks, and feel the gaps at the corners before filling them.
- Take a loop of string 12 units long and pull it into a long thin rectangle, then a square, and feel how much more space the square holds.

## Check yourself

1. A garden is 5 metres long and 2 metres wide. What is its perimeter, and how many bricks does a border round it need?
2. A square garden is 3 metres on each side. How many bricks for the border?
3. Two gardens both have a 12 metre fence. Must they hold the same amount of soil?

### Answers

1. Perimeter 5 + 2 + 5 + 2 = 14 metres. Bricks 14 + 4 = 18.
2. Perimeter 12 metres, so 12 + 4 = 16 bricks.
3. No. A 1 by 5 garden holds 5 squares and a 3 by 3 garden holds 9.

## NCERT reference

Grade 4, Maths Mela, Chapter 6, "Measuring Length": the sections on fencing and lacing, the brick boundary of a vegetable garden, perimeter on a dot grid, shapes with the same perimeter, and estimating perimeters. The examples in this walkthrough are our own.
