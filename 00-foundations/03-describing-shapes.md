# Describing shapes

A shape seen in a picture is understood at once by the eye. Without the picture, a shape has to be built from parts: its corners, its sides, the kind of corner at each turn, and, for solid shapes, its faces. This file sets out the order in which every walkthrough describes a shape, so the listener always knows what comes next.

Read [the grid language](02-the-grid-language.md) first.

## Flat shapes

A flat shape is described in this order.

1. **Where its corners are.** Each corner sits on a dot, given as (row, column). We list the corners in walking order: start at the top-left corner and go clockwise.
2. **Its sides.** For each side, from which dot to which dot, whether it is straight across, straight down, or slanted, and its length in units if it is straight.
3. **Its corners.** At each corner, the kind of turn the boundary makes.
4. **What it is called**, last, once the parts are known.

The name comes last on purpose. A child who knows the parts can work out the name. A child who only knows the name cannot always recall the parts.

### Kinds of corner

A **square corner** is the corner of a sheet of paper, a book or a floor tile. Two sides meet so that one goes straight across and the other goes straight down.

Every other corner is either:

- **less than a square corner**: sharper and narrower, like the tip of a slice of pizza, or
- **more than a square corner**: wider and more open, like a book opened a little more than halfway flat.

On a dot grid there is a quick test. If one side runs straight along a row and the other runs straight along a column, the corner is a square corner. If either side is slanted, the corner may still be square, but usually it is not, and it must be checked.

### Example: a triangle on dot paper

Corners, in walking order: dot (1, 1), dot (1, 4), dot (3, 1).

Sides:

- From (1, 1) to (1, 4): straight across row 1, 3 units long.
- From (1, 4) to (3, 1): slanted, 2 rows down and 3 columns left.
- From (3, 1) back to (1, 1): straight up column 1, 2 units long.

Corners:

- At (1, 1): a square corner, because one side goes across and the other goes down.
- At (1, 4): less than a square corner.
- At (3, 1): less than a square corner.

Name: a triangle, because it has 3 sides and 3 corners. It is a triangle with one square corner.

### Curved shapes

A circle has no corners and no straight sides. We describe it by its **centre** and by how far its edge is from the centre. For example: centre at dot (3, 3), and every point on the edge is 2 units from the centre. On a dot grid, the circle passes through the dots 2 units straight up, down, left and right of the centre, and curves between them.

## Solid shapes

A solid shape, such as a box, a ball or a tin, is described in this order.

1. **How it feels as a whole**: does it roll, slide, or both? Does it stand steadily on a table?
2. **Its faces**: the flat or curved surfaces. How many there are, and what shape each flat face is.
3. **Its edges**: the lines where two faces meet. How many there are.
4. **Its corners**: the points where edges meet. How many there are.
5. **What it is called**, last.

### Example: a cube

A cube is like a dice.

- It slides but does not roll. It stands steadily on any face.
- It has 6 faces, and every face is a square of the same size.
- It has 12 edges, all the same length.
- It has 8 corners, and 3 edges meet at each corner.

A helpful way to hold the cube in the mind: it has a top face and a bottom face, and 4 side faces going round, like the 4 walls of a room. The 4 top edges go round the top face, the 4 bottom edges go round the bottom face, and the 4 upright edges join each top corner to the corner below it. That gives 4 + 4 + 4 = 12 edges.

### Example: a cuboid box

A cuboid is like a closed shoe box or a brick. Take one that is 3 units long, 2 units wide and 1 unit tall.

- It slides but does not roll.
- It has 6 faces, in 3 matching pairs that face each other: top and bottom are 3 by 2, front and back are 3 by 1, left and right ends are 2 by 1.
- It has 12 edges and 8 corners, like a cube. Only the lengths differ.

### Opposite faces

Two faces are **opposite** when they never touch: the top and the bottom, the front and the back, the left and the right. Every face of a cube or cuboid has exactly one opposite face. This idea returns with dice, with nets, and with views from different sides.
