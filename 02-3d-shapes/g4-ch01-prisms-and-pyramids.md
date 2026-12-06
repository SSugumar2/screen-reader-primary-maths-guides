# Prisms and pyramids

- **Grade**: 4
- **Area**: 3D shapes
- **Grid**: none
- **Prerequisites**: [Faces, edges and corners of solids](g2-ch02-faces-edges-corners.md), [Triangles](../01-2d-shapes/g3-ch05-triangles.md)
- **Verification**: [g4-ch01-prisms-and-pyramids.cpp](../verification/g4-ch01-prisms-and-pyramids.cpp)

## The idea in plain words

Many solids with only flat faces belong to one of two families.

- A **prism** has two matching end faces, one at each end, joined by rectangles going round the side. A cube, a cuboid and a tent-shaped box are prisms.
- A **pyramid** has one base face at the bottom, and triangles rising from every side of the base to meet at a single point at the top.

Each family is named after the shape of its end or base: a triangular prism has triangle ends; a square pyramid has a square base. Once you know the family and the shape, you can count every face, edge and corner without holding the solid.

## The object we will explore

Two solids, made from sticks joined with clay so that every edge can be felt.

- **A triangular prism**, like a tent or a slice of a long cake. Its two ends are triangles. Three rectangles join them: the floor of the tent and its two sloping walls.
- **A square pyramid**, like the great pyramids of Egypt or the top of some temple towers. Its base is a square. Four triangles rise from the four sides of the square and meet at a point at the top.

## Exploration

### Part 1: the triangular prism

1. **Faces.** The 2 triangle ends, plus 3 rectangles round the side: **5 faces**.
2. **Corners.** Each triangle end has 3 corners, and there are 2 ends: **6 corners**. No corner is anywhere else.
3. **Edges, in three groups.** 3 round the front triangle, 3 round the back triangle, and 3 running from front to back, joining each front corner to the matching back corner: 3 + 3 + 3 = **9 edges**.
4. **The cube is a prism too.** Its "ends" are two squares, joined by 4 rectangles (which happen to be squares). In general, a prism whose end has some number of sides, call it n, has n + 2 faces, 2 times n corners, and 3 times n edges.

### Part 2: the square pyramid

5. **Faces.** The square base, plus 4 triangles: **5 faces**.
6. **Corners.** 4 round the base, plus 1 at the top: **5 corners**.
7. **Edges, in two groups.** 4 round the base, and 4 sloping up from the base corners to the top: 4 + 4 = **8 edges**.
8. **In general**, a pyramid whose base has n sides has n + 1 faces, n + 1 corners, and 2 times n edges.

### Part 3: the table

9. Using the two rules, here is every solid in the chapter, as faces, corners, edges:
   - Triangular pyramid: 4, 4, 6.
   - Square pyramid: 5, 5, 8.
   - Triangular prism: 5, 6, 9.
   - Cube or cuboid, the square or rectangular prism: 6, 8, 12.
   - Pentagonal pyramid, with a 5-sided base: 6, 6, 10.
   - Hexagonal prism, with 6-sided ends: 8, 12, 18.
10. **Sorting by flat faces.** 4 faces: the triangular pyramid. 5 faces: the square pyramid and the triangular prism. 6 faces: the cube, the cuboid and the pentagonal pyramid. 8 faces: the hexagonal prism.
11. **Two solids with 5 faces.** The square pyramid and the triangular prism both have 5 faces, but the pyramid has 5 corners and 8 edges, while the prism has 6 corners and 9 edges. Counting all three numbers tells them apart.

### Part 4: a hidden rule

12. **Add the faces and corners, then take away the edges.**
    - Cube: 6 + 8 take away 12 is 2.
    - Square pyramid: 5 + 5 take away 8 is 2.
    - Triangular prism: 5 + 6 take away 9 is 2.
13. **It is always 2**, for every prism and every pyramid, and in fact for every solid with flat faces and no holes. This can be used as a check: if a count does not give 2, something was missed or counted twice.

### Part 5: can a solid have 3 flat faces?

14. **No.** To close up a space completely using only flat faces, you need at least 4. The triangular pyramid, with 4 triangle faces, is the smallest such solid. With only 3 flat faces, there is always an open side.

## The most important idea

A prism has two matching ends joined by rectangles; a pyramid has one base with triangles meeting at a point; and for both, faces plus corners take away edges is always 2.

## Mental model to keep

**As a picture.** A prism is a shape pushed straight through space, like toothpaste squeezed from a tube: the end shape stays the same all the way along. A pyramid is a shape pulled up to a point, like a tent pole lifting the centre of a cloth.

**As a rule, without a picture.** Name the family and count the sides of the end or base, n.

- Prism: faces n + 2, corners 2 times n, edges 3 times n.
- Pyramid: faces n + 1, corners n + 1, edges 2 times n.

Check every answer with faces plus corners take away edges equals 2.

## If you get confused, explore it by touch

- Build a triangular prism from 9 sticks or straws and 6 small balls of clay: two triangles first, then three sticks joining them. Build a square pyramid from 8 sticks and 5 balls: a square first, then four sticks rising to one ball at the top.
- Count edges by touching each stick once, and corners by touching each ball once.
- Feel a real object of each kind if one is at hand: a tent-shaped chocolate box, a wedge of cheese cut straight across, or a pyramid-shaped paperweight.

## Check yourself

1. I have 5 faces, 5 corners and 8 edges. One of my faces is a square and 4 are triangles. What am I?
2. How many faces, corners and edges does a pentagonal prism have, with 5-sided ends?
3. Is a cube a prism or a pyramid?

### Answers

1. A square pyramid.
2. Faces 5 + 2 = 7, corners 2 times 5 = 10, edges 3 times 5 = 15. Check: 7 + 10 take away 15 is 2.
3. A prism. Its two opposite faces are matching squares, joined by 4 more faces round the side.

## NCERT reference

Grade 4, Maths Mela, Chapter 1, "Shapes Around Us": the sections on prisms and pyramids, the table of faces, corners and edges, the relationship between them, sorting solids by flat faces and edges, and the "match the description" riddles. The examples in this walkthrough are our own.
