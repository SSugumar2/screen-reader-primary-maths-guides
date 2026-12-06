# Solids with matching faces: icosahedron and dodecahedron

- **Grade**: 5
- **Area**: 3D shapes
- **Grid**: none
- **Prerequisites**: [Prisms and pyramids](g4-ch01-prisms-and-pyramids.md), [Triangles by their sides](../01-2d-shapes/g5-ch07-triangles-by-their-sides.md)
- **Verification**: [g5-ch07-solids-with-matching-faces.cpp](../verification/g5-ch07-solids-with-matching-faces.cpp)

## The idea in plain words

Some solids are made entirely of one kind of face, all the same shape and size, with the same number of faces meeting at every corner. The cube is one: 6 squares, 3 meeting at every corner. The **icosahedron** has 20 equilateral triangles, and the **dodecahedron** has 12 regular pentagons, 5-sided shapes with all sides equal. Their names say how many faces they have: "icosa" means 20 and "dodeca" means 12.

These solids are too complicated to count by touching every edge one at a time. Instead, we count them cleverly: in layers, or by counting the edges of every face and then dividing.

## The object we will explore

**An icosahedron.** Hold it with one corner pointing straight up.

- At the top, 5 triangles meet at the top corner, like a low, wide cap.
- Below the cap is a band going round the middle, made of 10 triangles, pointing alternately up and down, like a zigzag.
- At the bottom, another cap of 5 triangles meets at the bottom corner.

**A dodecahedron.** Hold it with one face flat on the table.

- A pentagon on the bottom, and a pentagon on top.
- Round the bottom pentagon, 5 pentagons tilt outwards and upwards, one on each side of it, like petals.
- Round the top pentagon, 5 more pentagons tilt downwards, fitting into the gaps between the lower petals.

## Exploration

### Part 1: counting the icosahedron's faces and corners in layers

1. **Faces.** Top cap 5, middle band 10, bottom cap 5: 5 + 10 + 5 = **20 triangles**.
2. **Corners.** 1 at the very top. A ring of 5 where the top cap meets the band. A ring of 5 where the band meets the bottom cap. 1 at the very bottom. 1 + 5 + 5 + 1 = **12 corners**.
3. **Faces at each corner.** At the top corner, the 5 triangles of the cap meet. Every other corner is the same: **5 triangles meet at every corner**.

### Part 2: counting the icosahedron's edges without missing any

4. **Count the sides of every face.** 20 triangles, each with 3 sides: 20 times 3 = 60.
5. **But every edge has been counted twice**, because every edge is shared by exactly two faces, one on each side.
6. **So the edges are half of 60: 30 edges.**
7. **Check with the hidden rule** from [prisms and pyramids](g4-ch01-prisms-and-pyramids.md): faces plus corners take away edges. 20 + 12 take away 30 is 2. It works.

### Part 3: the dodecahedron

8. **Faces, in layers.** Bottom 1, lower ring 5, upper ring 5, top 1: **12 pentagons**.
9. **Corners, in layers.** The bottom pentagon has 5 corners. The lower ring adds 5 more, at the top points of its petals. The upper ring adds 5 more, at the bottom points of its petals. The top pentagon has 5. 5 + 5 + 5 + 5 = **20 corners**.
10. **Faces at each corner: 3.** Every corner is where 3 pentagons meet.
11. **Edges.** 12 pentagons times 5 sides is 60, and each edge was counted twice: **30 edges**.
12. **Check.** 12 + 20 take away 30 is 2.

### Part 4: a surprising pair

13. **Compare the two.** The icosahedron has 20 faces and 12 corners. The dodecahedron has 12 faces and 20 corners. Both have 30 edges. On the icosahedron, 5 faces meet at a corner, and each face is 3-sided. On the dodecahedron, 3 faces meet at a corner, and each face is 5-sided.
14. **They are partners.** Put a dot in the centre of every face of an icosahedron, and join the dots on neighbouring faces: you get a dodecahedron. Do the same to a dodecahedron: you get an icosahedron. Faces and corners swap places.
15. **The cube and the triangular pyramid**, with all equal triangle faces, belong to the same family. The cube has 6 squares, 3 meeting at each corner: 12 edges, 8 corners. The triangular pyramid has 4 triangles, 3 meeting at each corner: 6 edges, 4 corners.

## The most important idea

To count a complicated solid, count it in layers, or count the sides of every face and halve the total, because every edge belongs to exactly two faces.

## Mental model to keep

**As a picture.** The icosahedron is two shallow 5-sided caps, one on top and one upside down underneath, joined by a zigzag band. The dodecahedron is a flower: a pentagon centre with 5 petals around it, closed by a second flower placed on top, upside down and turned so its petals fit between the first ones.

**As a rule, without a picture.** If a solid has F faces, each with s sides, and k faces meet at every corner:

- edges = F times s, divided by 2;
- corners = F times s, divided by k.

Icosahedron: 20 times 3 is 60, so 30 edges and 12 corners. Dodecahedron: 12 times 5 is 60, so 30 edges and 20 corners.

## If you get confused, explore it by touch

- Build the shapes from straws or ice cream sticks joined with balls of clay. For the icosahedron, start with one clay ball and 5 straws coming out of it, join their ends into a ring of 5, and keep adding triangles.
- Cut 12 pentagons or 20 triangles from card, all the same size, and tape them together edge to edge, counting faces as they are added.
- Count the edges on a finished model twice: once by touching each straw, and once by counting the sides of each face and halving. The two answers should match.

## Check yourself

1. An octahedron has 8 equilateral triangle faces, with 4 meeting at every corner. How many edges and corners does it have?
2. Why do we halve when counting edges from faces?
3. Which has more corners, the icosahedron or the dodecahedron?

### Answers

1. 8 times 3 is 24. Edges: 24 divided by 2 is 12. Corners: 24 divided by 4 is 6. Check: 8 + 6 take away 12 is 2.
2. Because every edge is shared by exactly two faces, so counting the sides of every face counts each edge twice.
3. The dodecahedron: 20 corners, against the icosahedron's 12.

## NCERT reference

Grade 5, Maths Mela, Chapter 7, "Shapes and Patterns": the section on the icosahedron and dodecahedron, counting their faces, corners and edges without missing any. The examples in this walkthrough are our own.
