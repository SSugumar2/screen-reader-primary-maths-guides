# Cube towers: counting cubes you cannot see

- **Grade**: 4
- **Area**: 3D shapes, and the first idea of volume
- **Grid**: square grid, used as a floor seen from above, with stacks of cubes on it
- **Prerequisites**: [The grid language](../00-foundations/02-the-grid-language.md), [Top, front and side views](../07-position-and-views/g4-ch02-top-front-side-views.md)
- **Verification**: [g4-ch01-cube-towers.cpp](../verification/g4-ch01-cube-towers.cpp)

## The idea in plain words

A tower or model built from equal cubes always hides some cubes: under others, behind others, or buried inside. To count them all, do not count what you can see. Count in an order that reaches every cube: stack by stack, or layer by layer. Both ways give the same total.

The number of cubes is a measure of how much space the model takes up. Later grades call this its **volume**.

## The object we will explore

Three models of equal cubes. Each is written the way the [views walkthrough](../07-position-and-views/g4-ch02-top-front-side-views.md) writes a building: one number per floor square, telling how many cubes are stacked there. Row 1 is the back.

**Model A, a staircase.** One row of 4 floor squares, with stacks of 1, 2, 3 and 4 cubes from left to right.

**Model B, a stepped corner.** A floor of 3 rows and 3 columns.

- Row 1, the back: 1, 1, 1
- Row 2, the middle: 1, 2, 2
- Row 3, the front: 1, 2, 3

The stacks rise towards the front-right corner, like a heap pushed into a corner.

**Model C, a solid block.** A floor of 2 rows and 2 columns, with 3 cubes on every square.

## Exploration

### Part 1: the staircase, stack by stack

1. **Count each stack from left to right, keeping a running total.**
   - Stack 1: 1 cube. Total 1.
   - Stack 2: 2 cubes. Total 3.
   - Stack 3: 3 cubes. Total 6.
   - Stack 4: 4 cubes. Total 10.
2. **10 cubes.**

### Part 2: the staircase, layer by layer

3. **The bottom layer** has a cube on every floor square: 4 cubes.
4. **The second layer** has a cube on every stack at least 2 tall: stacks 2, 3 and 4, so 3 cubes.
5. **The third layer**: stacks 3 and 4, 2 cubes. **The fourth layer**: only stack 4, 1 cube.
6. **4 + 3 + 2 + 1 = 10.** The same total, counted the other way.

### Part 3: the stepped corner

7. **Stack by stack.** Back row: 1 + 1 + 1 = 3. Middle row: 1 + 2 + 2 = 5. Front row: 1 + 2 + 3 = 6. Total: 3 + 5 + 6 = **14 cubes**.
8. **Layer by layer.** Bottom layer: all 9 floor squares, 9 cubes, a 3 by 3 square. Second layer: the 4 stacks of 2 or more, which are the middle and front rows' right two columns, a 2 by 2 square. Third layer: only the front-right stack, 1 cube. **9 + 4 + 1 = 14.**
9. **What you can see from above.** Looking straight down, you see the top cube of each stack: 9 cubes. The other 5 are underneath.
10. **A buried cube.** Look at the bottom cube of the middle stack, at floor square (2, 2). It has a cube on top of it, because that stack is 2 tall. It has cubes on all 4 sides at the same level: in front, behind, to the left and to the right. Every face of it is covered. It cannot be seen or touched from outside at all. Counting by layers finds it; counting what is visible would miss it.

### Part 4: the solid block

11. **Layer by layer.** Each layer is 2 rows of 2: 4 cubes. There are 3 layers. 4 + 4 + 4 = **12 cubes**, or 3 times 4.
12. **The shortcut.** For any solid block, the cubes in one layer times the number of layers gives the total. A block 3 cubes long, 3 wide and 3 tall has 9 in each layer and 3 layers: 27 cubes. Exactly one of those 27, the one in the very middle, is buried, with no face showing.

## The most important idea

To count cubes in a model, count every stack or every layer, never only the cubes you can see; hidden and buried cubes are still there.

## Mental model to keep

**As a picture.** Think of a model as a set of floors in a building. Walk up floor by floor, counting the rooms on each floor.

**As a rule, without a picture.** Write the model as a grid of stack heights. The total is the sum of all the numbers. Layer k has one cube for every number that is k or more. A solid block is one layer times the number of layers.

## If you get confused, explore it by touch

- Build each model with dice, sugar cubes, or wooden blocks on a tray. Take it apart one layer at a time, from the top, counting the cubes as you lift them off.
- Build the stepped corner, then press a finger on the bottom cube of stack (2, 2) from every side. Feel that it is boxed in, and lift the cube above it to reach it.

## Check yourself

1. A model on a floor of 2 rows and 2 columns has stacks: back row 2, 1; front row 3, 2. How many cubes does it have? How many are in each layer?
2. A solid block has a floor of 3 by 2 squares and is 2 cubes tall. How many cubes?
3. Why does counting the cubes you can see from above give the wrong total for the staircase?

### Answers

1. 2 + 1 + 3 + 2 = 8 cubes. Layers: 4 in the bottom, 3 in the second, 1 in the third.
2. 6 in each layer, 2 layers: 12 cubes.
3. From above, you see only the top cube of each stack, 4 cubes. The other 6 are underneath them.

## NCERT reference

Grade 4, Maths Mela, Chapter 1, "Shapes Around Us": the sections on building with cubes and counting the cubes in cube towers. The examples in this walkthrough are our own. The same chapter also draws cubes on triangular dot paper; that drawing skill is not covered here.
