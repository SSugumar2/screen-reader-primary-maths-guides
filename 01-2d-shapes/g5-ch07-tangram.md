# The tangram: seven pieces of one square

- **Grade**: 5
- **Area**: 2D shapes
- **Grid**: dot grid, 5 by 5 dots, with the tangram square's corners at the four corner dots
- **Prerequisites**: [Triangles by their sides](g5-ch07-triangles-by-their-sides.md), [Four-sided shapes](g5-ch07-four-sided-shapes.md), [Tiles without gaps](../10-area-and-perimeter/g3-ch14-tiles-without-gaps.md)
- **Verification**: [g5-ch07-tangram.cpp](../verification/g5-ch07-tangram.cpp)

## The idea in plain words

A **tangram** is a square cut into 7 pieces: 5 triangles of three sizes, 1 square and 1 parallelogram. The pieces can be put back together into the square, or rearranged into many other shapes: animals, people, boats, letters.

For a learner who cannot see, the tangram is a hands-on puzzle. Every piece can be recognised by touch, from its number of corners and the kind of each corner. And the sizes are related simply: the smallest triangle is the unit, and every other piece is made of 1, 2 or 4 of them.

## The object we will explore

**A tangram square** on a dot grid, with corners at dot (1, 1), dot (1, 5), dot (5, 5) and dot (5, 1). Its side is 4 units.

A line from the top-right corner, dot (1, 5), to the bottom-left corner, dot (5, 1), would split the square in half. The two large triangles fill the top-left half; the other five pieces fill the bottom-right half. The pieces, each given by its corners:

1. **Large triangle A**, at the top: dot (1, 1), dot (1, 5), dot (3, 3). Its long side is the whole top edge of the square, and its point reaches the centre.
2. **Large triangle B**, on the left: dot (1, 1), dot (3, 3), dot (5, 1). Its long side is the whole left edge.
3. **Medium triangle**, in the bottom-right corner: dot (3, 5), dot (5, 5), dot (5, 3). Its square corner is the square's bottom-right corner.
4. **Small triangle C**, at the upper right: dot (1, 5), dot (3, 5), dot (2, 4).
5. **Small triangle D**, just below the centre: dot (3, 3), dot (4, 4), dot (4, 2).
6. **The small square**, standing on one corner: dot (2, 4), dot (3, 5), dot (4, 4), dot (3, 3).
7. **The parallelogram**, along the bottom: dot (4, 2), dot (4, 4), dot (5, 3), dot (5, 1).

## Exploration

### Part 1: recognising the pieces by touch

1. **Count the corners.** Five pieces have 3 corners: the triangles. Two have 4 corners: the square and the parallelogram.
2. **The triangles.** Every triangle in the set has one square corner and two equal sharp corners: they are all the same shape, half of a square cut corner to corner. Only their sizes differ: two large, one medium, two small.
3. **The square** has 4 square corners and 4 equal sides.
4. **The parallelogram** has 4 corners going sharp, wide, sharp, wide, and it is the only piece that looks different when flipped over: flip it, and it leans the other way.

### Part 2: sizes, in small triangles

5. **Take a small triangle as the unit.**
6. **Two small triangles**, put together along their long sides, make the **square**. Put together along a short side, they can make the **medium triangle**, or the **parallelogram**. So the square, the medium triangle and the parallelogram are each worth **2** small triangles.
7. **A large triangle** is made of the medium triangle and two small triangles, or of 4 small triangles: worth **4**.
8. **The whole square**: 4 + 4 + 2 + 1 + 1 + 2 + 2 = **16 small triangles**. Every piece fits with no gaps and no overlaps.

### Part 3: sides that match

9. **Pieces join along sides of equal length.** The long side of a small triangle is as long as a short side of the medium triangle. A short side of a small triangle is as long as a side of the square. These matches are what let the pieces fit into so many shapes.

### Part 4: rebuilding the square

10. **Start with the two large triangles.** Put their long sides along two neighbouring edges of the space, with their points meeting in the centre. Together they fill the top-left half of the square, up to the line from the top-right corner to the bottom-left corner.
11. **Put the medium triangle in the far corner**, square corner into the corner.
12. **The rest fits in between**: the square on its corner next to the centre, a small triangle on each side of it, and the parallelogram along the remaining edge.

### Part 5: making other shapes

13. **A big triangle from 3 pieces.** The medium triangle and two small triangles make a triangle the size of a large one: 2 + 1 + 1 = 4.
14. **Two large triangles.** Joined along their long sides, they make a square. Joined along a short side, they make a bigger triangle. Many such combinations are possible, and children enjoy discovering them by feel.

## The most important idea

The tangram's 7 pieces are 5 right-angled triangles, a square and a parallelogram; measured in small triangles, they are worth 4, 4, 2, 1, 1, 2 and 2, and together they make 16.

## Mental model to keep

**As a picture.** A square folded corner to corner, with the two large triangles filling one half and the five smaller pieces filling the other half like a puzzle.

**As a rule, without a picture.** Identify a piece by its corners: 3 corners means a triangle, and its size tells which; 4 square corners means the square; 4 corners sharp, wide, sharp, wide means the parallelogram. Measure every piece in small triangles.

## If you get confused, explore it by touch

- Cut a tangram from thick card or thin wood, so the edges are easy to feel. Put a raised dot on the same face of every piece, so the face-up side can be found.
- Make a tray with a raised square outline exactly the size of the tangram, and rebuild the square inside it.
- Put two small triangles together in every way that works, and feel the square, the medium triangle and the parallelogram they make.
- Ask a partner to describe a shape in words, piece by piece, and build it.

## Check yourself

1. How many small triangles is the medium triangle worth, together with both small triangles?
2. Which piece looks different when it is flipped over?
3. How many pieces have a square corner?

### Answers

1. 2 + 1 + 1 = 4: the same as a large triangle.
2. The parallelogram.
3. 6: all 5 triangles each have one, and the square has 4. Only the parallelogram has none.

## NCERT reference

Grade 5, Maths Mela, Chapter 7, "Shapes and Patterns": the tangram section, naming the pieces and their angles and sides, and making shapes from some or all of the pieces. The examples in this walkthrough are our own.
