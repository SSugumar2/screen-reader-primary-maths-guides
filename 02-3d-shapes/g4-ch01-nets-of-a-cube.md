# Nets of a cube

- **Grade**: 4
- **Area**: 3D shapes
- **Grid**: square grid
- **Prerequisites**: [Faces, edges and corners of solids](g2-ch02-faces-edges-corners.md), [The grid language](../00-foundations/02-the-grid-language.md), [Building with solids](g3-ch02-building-with-solids.md)
- **Verification**: [g4-ch01-nets-of-a-cube.cpp](../verification/g4-ch01-nets-of-a-cube.cpp)

## The idea in plain words

Cut a cardboard box along some of its edges and open it out flat, and you get a flat shape made of its faces, all still joined. That flat shape is called a **net**. Folding the net back up along the joins rebuilds the box.

The net of a cube is 6 equal squares joined edge to edge. Not every arrangement of 6 squares folds into a cube: some leave a gap and some make two squares land on the same side. There are exactly 11 different nets of a cube.

Because a net lies flat on a square grid, it can be described completely in the grid language, and every question about it can be answered by imagining the folding one square at a time.

## The object we will explore

**The cross net.** 6 squares on a grid of 3 rows and 4 columns.

- Row 1: empty, filled, empty, empty
- Row 2: filled, filled, filled, filled
- Row 3: empty, filled, empty, empty

Read it as: a row of 4 squares across the middle, with one extra square above the second square and one extra square below it. It is shaped like a cross, or like the letter t lying on its side with a long arm to the right.

## Exploration

### Part 1: folding the cross net

1. **Choose the floor.** Lay the net on the table and keep square (2, 2), the second square of the middle row, flat on the table. It will be the bottom face of the cube.
2. **Fold up square (2, 1)**, to its left. It stands up and becomes the **left wall**.
3. **Fold up square (2, 3)**, to its right. It becomes the **right wall**.
4. **Fold up square (1, 2)**, above it on the page, farther from you. It becomes the **back wall**.
5. **Fold up square (3, 2)**, below it on the page, nearer to you. It becomes the **front wall**.
6. **Square (2, 4)** is still attached to the right wall, sticking up above it. Fold it over the top, towards the left. It lies across the top and becomes the **lid**.
7. **Check.** Bottom, left, right, back, front and top: 6 different faces, each covered exactly once. The cross net folds into a cube.

### Part 2: opposite faces in the net

8. **Which faces are opposite on the cube?** Left wall and right wall: squares (2, 1) and (2, 3). Bottom and lid: squares (2, 2) and (2, 4). Back and front: squares (1, 2) and (3, 2).
9. **The pattern.** In each pair, the two squares are in a straight line with exactly one square between them. That is the rule for reading opposite faces from a net: **two squares in a straight line, with one square between them, are opposite.** Two squares that share an edge in the net are never opposite; they are neighbours on the cube.
10. **Numbering a dice.** To make a dice from the cross net, put opposite pairs adding to 7. For example: 1 on square (2, 2) and 6 on square (2, 4); 2 on square (2, 1) and 5 on square (2, 3); 3 on square (1, 2) and 4 on square (3, 2).

### Part 3: arrangements that do not fold

11. **Two rows of 3**, a solid block of 6 squares. Fold it, and the middle squares of each row end up on top of each other, while two sides of the cube stay open. **Not a net.**
12. **A straight line of 6.** Rolling it up, the fifth square lands on the first and the sixth on the second. Two sides stay open. **Not a net.**
13. **A row of 4 with both extra squares above it, side by side.** Row 1: filled, filled, empty, empty. Row 2: filled, filled, filled, filled. The row of 4 rolls up into a loop of 4 faces: bottom, right wall, lid, left wall. That loop is open at the back and at the front. A square attached to one side of the row closes the back; a square attached to the other side closes the front. Here both extra squares are on the same side, so both try to close the back and overlap, and the front stays open. **Not a net.** Whenever a net has a row of 4, the two extra squares must be on opposite sides of it, one on each side, anywhere along the row.

### Part 4: a net that looks very different

14. **The staircase net.**
    - Row 1: filled, filled, empty, empty
    - Row 2: empty, filled, filled, empty
    - Row 3: empty, empty, filled, filled

    Three steps of 2 squares each, going down to the right.
15. **Fold it by rolling.** Put a cube on square (1, 1). Roll it right onto (1, 2), down onto (2, 2), right onto (2, 3), down onto (3, 3), and right onto (3, 4). Each time a different face of the cube lands on the square. All 6 faces are used once. **The staircase is a net.**
16. **Opposite faces.** Here the straight-line rule does not help, because no three squares lie in a line. Instead, number the squares along the staircase from 1 to 6, in the order the cube rolled. Each square is opposite the square 3 further along: square 1, at (1, 1), is opposite square 4, at (2, 3). Square 2, at (1, 2), is opposite square 5, at (3, 3). Square 3, at (2, 2), is opposite square 6, at (3, 4). This works because rolling a cube three times in a zigzag brings its starting face back down on the opposite side.

### Part 5: how many nets?

17. There are 35 different flat shapes that can be made from 6 squares joined edge to edge, not counting shapes that are just turned or flipped copies of each other. The verification program tested each one by imagining a cube rolling over it. **Exactly 11 of them fold into a cube.**

## The most important idea

A net is a box opened out flat; it folds into a cube only if each of its 6 squares becomes a different face, and two squares in a straight line with one between them become opposite faces.

## Mental model to keep

**As a picture.** Picture a dice with wet paint on every face, rolled over a sheet of paper from square to square without ever rolling back. If it can visit all 6 squares of a shape and print a different face on each one, the shape is a net.

**As a rule, without a picture.**

- 6 squares, all joined edge to edge.
- No block of 2 rows of 2 squares anywhere in it: such a block always makes two faces overlap.
- No straight line of more than 4 squares.
- Opposite faces: two squares in a straight line with one square between them.

These rules catch most shapes that fail. The rolling test settles any doubt.

## If you get confused, explore it by touch

- Take a small cardboard box, such as a toothpaste box, and cut along some of its edges until it lies flat in one piece. Feel the net, then fold it back.
- Cut 6 equal squares from card and join them with tape in the cross shape. Fold it into a cube with your hands, naming each face as it rises: left, right, back, front, then lid.
- Try the block of 2 rows of 3 the same way, and feel where it overlaps and where it leaves a gap.
- Roll a dice slowly over 6 squares drawn or cut out on a sheet, keeping a fingertip on the face that is down each time.

## Check yourself

1. A T-shaped net has a row of 3 squares on top and a column of 3 squares hanging down from the middle one. In grid language: Row 1: filled, filled, filled. Row 2: empty, filled, empty. Row 3: empty, filled, empty. Row 4: empty, filled, empty. Does it fold into a cube?
2. In that T-shaped net, which square is opposite square (1, 1)?
3. Can two squares that share an edge in a net ever be opposite faces of the cube?

### Answers

1. Yes. It is one of the 11 nets.
2. Square (1, 3). They are in a straight line along row 1 with square (1, 2) between them. The other pairs are (1, 2) with (3, 2), and (2, 2) with (4, 2).
3. No. Squares that share an edge in the net share an edge on the cube too, so they are neighbours.

## NCERT reference

Grade 4, Maths Mela, Chapter 1, "Shapes Around Us": the sections on the net of a box, making solids from nets, opposite faces of a dice, and matching nets to solids. The examples in this walkthrough are our own.
