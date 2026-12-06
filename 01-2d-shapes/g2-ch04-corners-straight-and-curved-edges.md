# Corners, straight edges and curved edges

- **Grade**: 2
- **Area**: 2D shapes
- **Grid**: none at first, then a dot grid for paper folding
- **Prerequisites**: [The grid language](../00-foundations/02-the-grid-language.md), [Describing shapes](../00-foundations/03-describing-shapes.md)
- **Verification**: [g2-ch04-corners-straight-and-curved-edges.cpp](../verification/g2-ch04-corners-straight-and-curved-edges.cpp)

## The idea in plain words

Every flat shape has an edge all the way round it. Parts of that edge can be **straight**, like the edge of a ruler, or **curved**, like the rim of a plate. A **corner** is a point where one edge ends and the next one begins, so the edge turns suddenly.

A shape with only one curved edge going all the way round, like a circle, has no corners at all. A shape made only of straight edges has as many corners as it has edges.

The second idea: folding a square sheet of paper makes new shapes, and each new shape can be described by counting its edges and corners.

## The object we will explore

Four flat things, each described by walking once round its edge.

- **A rectangular table top.** Four straight edges: a long one at the front, a short one on the right, a long one at the back, a short one on the left.
- **A round plate.** One curved edge that goes all the way round and comes back to where it started.
- **Half a roti.** A round roti torn exactly in half. One straight edge where it was torn, and one curved edge round the outside.
- **A triangular road sign.** Three straight edges.

Later we use a square sheet of paper, drawn on a dot grid with its corners at dot (1, 1), dot (1, 5), dot (5, 5) and dot (5, 1). Each side is 4 units long.

## Exploration

### Part 1: the table top

1. **Start at the front-left corner and walk along the front edge.** It is straight all the way. At the far end, the edge stops and a new edge begins, going towards the back. That sudden turn is a corner.
2. **Walk the right edge, then the back edge, then the left edge.** Each one is straight, and each one ends in a corner.
3. **Count.** 4 straight edges, 4 corners. Every edge has a corner at each end, and each corner is shared by two edges, so the number of corners is the same as the number of edges.
4. **The corner game.** Children run round the table while one child claps. When the clapping stops, anyone standing at a corner is safe. A rectangular table has 4 safe places.

### Part 2: the round plate

5. **Start anywhere on the rim and walk round.** The edge bends a little all the time, but it never turns suddenly. There is no point where one edge stops and another begins.
6. **Count.** 1 curved edge, 0 corners.
7. **The corner game on a round table.** There is nowhere safe to stand. The game cannot be played. This is the clearest way to feel what "no corners" means.

### Part 3: half a roti

8. **Walk the straight torn edge from one end to the other.** At the end, the edge turns suddenly into the curved part. That is a corner.
9. **Walk the curved edge** all the way round the outside, back to the other end of the straight edge. Another sudden turn: a second corner.
10. **Count.** 1 straight edge, 1 curved edge, 2 corners. Corners appear wherever two edges meet, whether the edges are straight or curved.

### Part 4: the road sign

11. **Walk the three straight edges.** Each ends in a corner. 3 edges, 3 corners. This is a triangle.

### Part 5: folding a square sheet

The sheet starts with 4 straight edges, each 4 units long, and 4 corners, all square corners.

12. **Fold edge to edge.** Bring the bottom edge up to meet the top edge and press flat. The folded sheet now has corners at dot (1, 1), dot (1, 5), dot (3, 5) and dot (3, 1). The top and bottom edges are 4 units, the two ends are 2 units. It is a rectangle: still 4 edges and 4 square corners, but now long and thin. Unfold it.
13. **Fold corner to corner.** Lift the top-left corner, at dot (1, 1), and bring it down to the bottom-right corner, at dot (5, 5). The crease runs from dot (1, 5) to dot (5, 1), slanting across the sheet. The folded sheet is a triangle with corners at dot (1, 5), dot (5, 5) and dot (5, 1).
14. **Describe the triangle.** 3 straight edges, 3 corners. The corner at dot (5, 5) is a square corner: it is the old corner of the sheet. The two corners at the ends of the crease are less than a square corner. They are sharp.
15. **Fold the triangle in half.** Bring its corner at dot (1, 5) down onto its corner at dot (5, 1). The new crease runs from dot (5, 5) to the middle of the long slanted edge, which is dot (3, 3). The result is a smaller triangle with corners at dot (3, 3), dot (5, 5) and dot (5, 1).
16. **Describe the smaller triangle.** Still 3 edges and 3 corners. Now the square corner is at dot (3, 3), where the crease met the slanted edge, and the other two corners are sharp. Folding changed the size and the position of the triangle, but a triangle stayed a triangle.

## The most important idea

A corner is where one edge ends and the next begins. Count the edges, count the corners, and say whether each edge is straight or curved, and you have described the shape.

## Mental model to keep

**As a picture.** Think of tracing the edge with a fingertip. A straight edge is a smooth, straight slide. A curved edge is a smooth, bending slide. A corner is a bump where the finger has to stop and change direction.

**As a rule, without a picture.** Write the edge as a list, in walking order, with S for straight and C for curved. The table is S, S, S, S. The plate is C. Half a roti is S, C. The number of corners is the number of letters in the list, except when the list is a single C, which has no corners.

## If you get confused, explore it by touch

- Run a fingertip slowly round the edge of a book, a plate, a coin, a slice of bread and a folded handkerchief. Say "corner" each time the finger has to stop and change direction.
- Tear a chapati, a sheet of paper cut into a circle, or a round biscuit in half, and feel the two corners where the straight tear meets the curved edge.
- Fold a square sheet of paper corner to corner, and feel the square corner that is left and the two sharp corners at the ends of the crease.

## Check yourself

1. An ice cream cone, seen flat, has 2 straight edges meeting at the bottom and 1 curved edge across the top. How many corners does it have?
2. Can a shape with only straight edges have no corners?
3. A square sheet is folded edge to edge. How many corners does the folded shape have, and what kind are they?

### Answers

1. 3 corners: one at the bottom where the two straight edges meet, and one at each end of the curved edge.
2. No. A shape with only straight edges has a corner at the end of every edge, so it has as many corners as edges.
3. 4 corners, all square corners. The folded shape is a rectangle.

## NCERT reference

Grade 2, Joyful Mathematics, Chapter 4, "Shadow Story": the sections on shapes in everyday objects, the corner game, straight and curved edges, and paper folding. The examples in this walkthrough are our own.
