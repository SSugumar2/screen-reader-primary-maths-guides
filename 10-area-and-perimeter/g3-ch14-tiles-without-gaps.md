# Tiles without gaps

- **Grade**: 3 and 4
- **Area**: Area and perimeter
- **Grid**: square grid
- **Prerequisites**: [The grid language](../00-foundations/02-the-grid-language.md), [Triangles](../01-2d-shapes/g3-ch05-triangles.md)
- **Verification**: [g3-ch14-tiles-without-gaps.cpp](../verification/g3-ch14-tiles-without-gaps.cpp)

## The idea in plain words

A good floor or path is covered with tiles that leave **no gaps** and **no overlaps**. Squares, rectangles and triangles can do this; round tiles cannot, because round edges never fit snugly against each other.

How many tiles a path needs depends on the size of the tile: smaller tiles, more of them. This is the beginning of **area**: measuring how much flat space something covers, by counting the tiles that cover it.

Many tiled floors are built from a **repeating unit**: a small group of tiles that is laid again and again, just like a repeating pattern.

## The object we will explore

**A garden path**, 2 squares wide and 6 squares long, on a square grid. It is 12 squares in all.

- Row 1: filled, filled, filled, filled, filled, filled
- Row 2: filled, filled, filled, filled, filled, filled

**Four kinds of tile**, all as wide as one square of the grid:

- square tiles, 1 by 1;
- long tiles, 1 by 2, the size of two squares side by side;
- triangle tiles, each half of a square, cut corner to corner;
- round tiles, circles that just fit inside one square.

## Exploration

### Part 1: walking on the path

1. **Walk barefoot on a well-tiled path.** The floor feels smooth and continuous under your feet: no edges to catch your toes.
2. **Walk on a path of round stepping stones.** Between every few stones there is a hole where your foot can slip in. A grandfather at a fair caught his foot in exactly such a gap. That is what "gaps" means.

### Part 2: covering the path

3. **Square tiles.** One tile per square of the path: **12 square tiles**. No gaps, no overlaps.
4. **Long tiles.** Each covers 2 squares. Lay them end to end along each row: 3 tiles per row, 2 rows. **6 long tiles.** Or lay them across, each covering one square in row 1 and the square below it in row 2: 6 tiles again.
5. **Triangle tiles.** Each covers half a square. Two triangles, long edges together, make one square. **24 triangle tiles.**
6. **Round tiles.** Put one in each square. Each circle touches the middle of each side of its square, but the 4 corners of the square are left uncovered. About one fifth of every square is gap. **Round tiles cannot cover the path without gaps**, however they are arranged.
7. **The same path, different counts.** 12 squares, 6 long tiles, 24 triangles. The path did not change; only the size of the tile did. Bigger tiles, fewer of them.

### Part 3: a path that turns a corner

8. **An L-shaped path**, 1 square wide: 3 squares going down the left side and then 3 more along the bottom, with the corner square shared.
   - Row 1: filled, empty, empty, empty
   - Row 2: filled, empty, empty, empty
   - Row 3: filled, filled, filled, filled
9. **It has 6 squares.** Square tiles: 6. Long tiles: 3, for example one covering squares (1, 1) and (2, 1), one covering (3, 1) and (3, 2), and one covering (3, 3) and (3, 4).

### Part 4: the repeating unit

10. **A floor of 4 by 4 small tiles**, laid in a pattern: rough, smooth in the first row; smooth, rough in the second; and the same again below. The block of 2 by 2 tiles at the top-left is the repeating unit. The whole floor is that unit laid **4 times**, in 2 rows of 2.
11. **Finding the unit** works just like finding the repeating part of a bead pattern: find the smallest block that, laid again and again, makes the whole floor.

## The most important idea

Tiles that cover a space with no gaps and no overlaps measure its area; squares, rectangles and triangles can do it, circles cannot.

## Mental model to keep

**As a picture.** A floor of bathroom tiles: every edge meets another edge, and no cracks are left for water to collect in.

**As a rule, without a picture.** Count the squares of the space. Divide by the number of squares one tile covers. If a tile has any curved edge, it will leave gaps.

## If you get confused, explore it by touch

- Cover a tray with square biscuits, then rectangular biscuits, then round biscuits, and feel the gaps that only the round ones leave.
- Walk on a tiled floor barefoot and feel the edges between tiles. Then walk on stepping stones in a garden, carefully, and feel the gaps.
- Cut squares, rectangles and triangles from card and lay them on a drawn path, counting as you go.

## Check yourself

1. A path is 3 squares wide and 4 squares long. How many square tiles cover it? How many long tiles of 1 by 2?
2. A path is 1 square wide and 5 squares long. Can it be covered exactly with long tiles of 1 by 2?
3. Why do round tiles always leave gaps?

### Answers

1. 12 square tiles, or 6 long tiles.
2. No. 5 squares cannot be split into pairs: 2 long tiles cover 4 squares, and 1 square is left.
3. Because a curved edge cannot lie flush against another edge, so there are always spaces where the circles do not touch.

## NCERT reference

Grade 3, Maths Mela, Chapter 14, "The Surajkund Fair": the sections on tiling the paths and making tiles to create paths. Grade 4, Maths Mela, Chapter 11, "Fun with Symmetry": the sections on tiling the tiles, the repeating unit, and tiles at the tile shop. The examples in this walkthrough are our own.
