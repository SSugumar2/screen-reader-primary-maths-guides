# Which shapes tessellate

- **Grade**: 5
- **Area**: Area and perimeter
- **Grid**: none; corners measured as turns
- **Prerequisites**: [Tiles without gaps](g3-ch14-tiles-without-gaps.md), [Angles as turns](../04-angles-and-turns/g5-ch03-angles-as-turns.md), [Triangles by their sides](../01-2d-shapes/g5-ch07-triangles-by-their-sides.md)
- **Verification**: [g5-ch07-which-shapes-tessellate.cpp](../verification/g5-ch07-which-shapes-tessellate.cpp)

## The idea in plain words

A shape **tessellates** if copies of it can cover a floor with no gaps and no overlaps. For regular shapes, whose sides and corners are all equal, there is a simple test: stand on one point of the floor where tiles meet, and turn once round. The corners of the tiles meeting there must add up to exactly **one full turn**. If they add up to a little less, there is a gap; a little more, and they overlap.

Equilateral triangles, squares and regular hexagons pass the test. Regular pentagons and octagons do not.

## The object we will explore

**A meeting point** on a tiled floor, where the corners of several tiles meet.

**Five regular shapes**, each cut from card, with all sides equal and all corners equal. The size of one corner of each, as a fraction of a full turn:

- equilateral triangle: 1/6 of a turn;
- square: 1/4 of a turn, a right angle;
- regular pentagon, 5 sides: 3/10 of a turn;
- regular hexagon, 6 sides: 1/3 of a turn;
- regular octagon, 8 sides: 3/8 of a turn.

## Exploration

### Part 1: turning round a point

1. **Stand on the meeting point and face one tile.** Turn round on the spot, clockwise. Each time your arm sweeps across one tile's corner, you have turned by the size of that corner. When you have turned one full turn, you must have swept across corners that exactly fill the space round you.

### Part 2: the shapes that work

2. **Squares.** Each corner is a quarter turn. 4 quarter turns make a full turn. **4 squares** meet at every point, like the floor of a classroom.
3. **Equilateral triangles.** Each corner is 1/6 of a turn. 6 of them make a full turn. **6 triangles** meet at every point.
4. **Regular hexagons.** Each corner is 1/3 of a turn. 3 of them make a full turn. **3 hexagons** meet at every point, as in a honeycomb.

### Part 3: the shapes that fail

5. **Regular pentagons.** Each corner is 3/10 of a turn. Three corners make 9/10: a gap of 1/10 of a turn is left, a thin sliver of floor. Add a fourth pentagon, and the corners make 12/10: more than a full turn, so it overlaps. **Pentagons do not tessellate.**
6. **Regular octagons.** Each corner is 3/8 of a turn. Two corners make 6/8, leaving 2/8. A third octagon would need 3/8 and does not fit. **Octagons alone do not tessellate.**
7. **But the gap left by two octagons** is 2/8 = 1/4 of a turn: exactly the corner of a square. Octagons and small squares together do tile a floor. This is a common pattern on tiled floors and in old courtyards.

### Part 4: mixing shapes

8. **Two triangles and two hexagons** at one point: 1/6 + 1/6 + 1/3 + 1/3. In sixths, 1 + 1 + 2 + 2 = 6 sixths, a full turn. **They fit.**

## The most important idea

Regular shapes tile a floor when the corners meeting at a point add up to exactly one full turn: 6 triangles, 4 squares or 3 hexagons do; pentagons do not.

## Mental model to keep

**As a picture.** A honeycomb: three hexagons round every point, no gaps for honey to leak through.

**As a rule, without a picture.** Write each corner as a fraction of a turn. Add the corners meeting at a point. Exactly 1 means they fit; less means a gap; more means an overlap.

## If you get confused, explore it by touch

- Cut several equilateral triangles, squares, regular hexagons and regular pentagons from card, all with the same side length. Put a pin in a board as the meeting point and fit corners round it, feeling for the gap or the overlap.
- Feel the cells of a honeycomb, or a hexagon-patterned floor or wall, and find a point where three cells meet.
- Stand on a square-tiled floor at a point where tiles meet, and turn round, counting the 4 corners as your hand sweeps over them.

## Check yourself

1. Do 3 squares and 2 equilateral triangles fit round one point?
2. Do 2 squares and 3 equilateral triangles fit round one point?
3. How many regular hexagons meet at each point of a honeycomb?

### Answers

1. No. In twelfths of a turn, 3 squares are 3 times 3 = 9, and 2 triangles are 2 times 2 = 4. That is 13 twelfths, more than a full turn: they overlap.
2. Yes. 2 squares are 6 twelfths and 3 triangles are 6 twelfths: 12 twelfths, exactly one full turn.
3. 3.

## NCERT reference

Grade 5, Maths Mela, Chapter 7, "Shapes and Patterns": the sections on tiling and tessellation, regular shapes, why regular pentagons do not tessellate, and which shapes fit round a point. The examples in this walkthrough are our own.
