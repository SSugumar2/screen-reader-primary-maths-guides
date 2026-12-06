# The painted cube and cube frames

- **Grade**: 5
- **Area**: 3D shapes
- **Grid**: three square grids, one per layer of a cube
- **Prerequisites**: [Cube towers](g4-ch01-cube-towers.md), [Faces, edges and corners of solids](g2-ch02-faces-edges-corners.md)
- **Verification**: [g5-ch07-painted-cube-and-cube-frames.cpp](../verification/g5-ch07-painted-cube-and-cube-frames.cpp)

## The idea in plain words

Glue 27 small cubes into one big cube, 3 small cubes along every edge, and paint the outside of the big cube. Then take it apart. Some small cubes have paint on 3 faces, some on 2, some on 1, and one has no paint at all. Where a small cube sits decides how many faces were on the outside: at a corner of the big cube, along an edge, in the middle of a face, or hidden in the very centre.

The second idea: if tunnels are pushed through the big cube, the number of small cubes removed can be counted by noticing which cubes two tunnels share.

## The object we will explore

**A big cube of 27 small cubes**, described as 3 layers, each a 3 by 3 square grid, from the top layer down. Every position is a small cube. In each layer, we name the positions as:

- the **4 corners** of the layer: (1, 1), (1, 3), (3, 1), (3, 3);
- the **4 edge middles**: (1, 2), (2, 1), (2, 3), (3, 2);
- the **centre**: (2, 2).

## Exploration

### Part 1: the top layer

1. **Every cube in the top layer has its top face painted**, because the top of the big cube is painted.
2. **A corner of the top layer**, such as (1, 1), is also on the back face and the left face of the big cube: **3 painted faces**. There are 4 such corners.
3. **An edge middle of the top layer**, such as (1, 2), is on the top and the back of the big cube, but has cubes on its left and right: **2 painted faces**. There are 4.
4. **The centre of the top layer**, (2, 2), has cubes on all four sides. Only its top is painted: **1 painted face**.
5. **Top layer:** 4 cubes with 3 faces, 4 with 2 faces, 1 with 1 face.

### Part 2: the middle layer

6. **No cube in the middle layer touches the top or the bottom** of the big cube. So each has one less painted face than the cube above it.
7. **Corners of the middle layer:** each is on two side faces of the big cube: **2 painted faces**. 4 of them.
8. **Edge middles:** each is on one side face: **1 painted face**. 4 of them.
9. **The centre of the middle layer** is the centre of the whole big cube. Cubes on every side, above and below: **no paint at all**. Exactly 1.

### Part 3: the bottom layer

10. **The bottom layer** is the top layer turned upside down: 4 cubes with 3 faces, 4 with 2 faces, 1 with 1 face.

### Part 4: the totals

11. **3 painted faces:** 4 in the top layer + 0 in the middle + 4 in the bottom = **8**. These are the 8 corners of the big cube.
12. **2 painted faces:** 4 + 4 + 4 = **12**. These sit along the 12 edges of the big cube, one in the middle of each edge.
13. **1 painted face:** 1 + 4 + 1 = **6**. These sit in the centre of the 6 faces of the big cube.
14. **No paint:** **1**, the very centre.
15. **Check:** 8 + 12 + 6 + 1 = 27. Every small cube is counted once. Notice that 8, 12 and 6 are the numbers of corners, edges and faces of a cube.

### Part 5: cube frames with tunnels

16. **One tunnel.** Push out the line of 3 cubes running straight through the centre from the front face to the back face: the front centre, the very centre, and the back centre. **3 cubes removed, 24 left.**
17. **Two tunnels.** Also push out the line from the left face to the right face, through the centre. That line has 3 cubes too, but the very centre cube has already gone. **2 more removed, 5 in all.**
18. **Three tunnels.** Also push out the line from top to bottom. Again its middle cube is already gone: **2 more, 7 in all. 20 left.** The big cube is now a frame: you can look through it from the front, from the side, and from above.

## The most important idea

In a big cube made of small cubes, a small cube's position decides how many of its faces are on the outside: corners have 3, edge middles 2, face centres 1, and the hidden centre none.

## Mental model to keep

**As a picture.** Picture the big cube as a building of 3 floors, each with 9 rooms in 3 rows of 3. A corner room on the top floor has windows on three sides including the roof. The single central room on the middle floor has no windows at all.

**As a rule, without a picture.** For each small cube, count how many of its three positions, row, column and layer, are at the edge, that is first or last. That number is how many painted faces it has.

**For tunnels.** Count the cubes in each tunnel, then take away the cubes already removed by an earlier tunnel.

## If you get confused, explore it by touch

- Build the big cube from 27 dice or sugar cubes, or 3 layers of 9 small blocks. Put a small sticker, or a pinch of clay, on every outside face. Take it apart layer by layer and sort the small cubes into piles by the number of stickers.
- Build it again and push out the tunnels one at a time, counting the cubes that come out.

## Check yourself

A big cube is made of 64 small cubes, 4 along every edge, and painted on the outside.

1. How many small cubes have 3 painted faces?
2. How many have 2 painted faces?
3. How many have 1 painted face, and how many have none?

### Answers

1. 8, one at each corner of the big cube.
2. 24. Each of the 12 edges has 2 small cubes between its corners: 12 times 2.
3. 24 with 1 face: each of the 6 faces has a 2 by 2 square of 4 cubes in its middle, 6 times 4. And 8 with none: a 2 by 2 by 2 block hidden in the centre. Check: 8 + 24 + 24 + 8 = 64.

## NCERT reference

Grade 5, Maths Mela, Chapter 7, "Shapes and Patterns": the "Cube Connections" section, with cube frames and the painted cube of 27 small cubes. The examples in this walkthrough are our own.
