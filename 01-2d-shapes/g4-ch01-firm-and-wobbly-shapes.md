# Firm and wobbly shapes, and counting right angles

- **Grade**: 4
- **Area**: 2D shapes
- **Grid**: dot grid
- **Prerequisites**: [Squares, rectangles and square corners](g3-ch05-squares-rectangles-square-corners.md), [Triangles](g3-ch05-triangles.md)
- **Verification**: [g4-ch01-firm-and-wobbly-shapes.cpp](../verification/g4-ch01-firm-and-wobbly-shapes.cpp)

## The idea in plain words

Build a shape from sticks joined loosely at the corners, then push gently on one side. A triangle does not move: its shape is fixed by the lengths of its three sticks. A square, a rectangle, or any shape with more sides, leans over. Its sticks keep their lengths, but its corners change: some close up and become sharp, others open up and become wide.

From Grade 4 onwards, a square corner is called a **right angle**. A corner less than a right angle is an **acute angle**, and a corner more than a right angle is an **obtuse angle**.

The second idea: a 4-sided shape can have 0, 1, 2 or 4 right angles, but never exactly 3.

## The object we will explore

Two frames made of sticks joined at the corners with clay, so the joins can turn.

**The square frame.** 4 sticks, each 5 units long. On a dot grid, its corners are at dot (1, 1), dot (1, 6), dot (6, 6) and dot (6, 1). All 4 corners are right angles.

**The triangle frame.** 3 sticks: 3 units, 4 units and 5 units long. On a dot grid, its corners are at dot (1, 1), dot (1, 5) and dot (4, 1). The 4-unit stick runs along row 1, the 3-unit stick runs down column 1, and the 5-unit stick slants from dot (1, 5) down to dot (4, 1).

## Exploration

### Part 1: pushing the square

1. **Hold the bottom stick still and push the top stick to the left.** The two upright sticks lean over to the left. The top stick slides along and comes a little closer to the bottom stick: the frame gets lower.
2. **Where are the corners now?** On the dot grid, the leaning frame has corners at dot (1, 1), dot (1, 6), dot (5, 9) and dot (5, 4). Its top stick runs along row 1, 5 units long. Its bottom stick runs along row 5, from dot (5, 4) to dot (5, 9), also 5 units. The top stick now sits 3 columns to the left of the bottom stick, and the frame is 4 rows tall instead of 5.
3. **Are the slanted sticks still 5 units long?** Each slanted stick goes 4 rows down and 3 columns across. On a grid, a side that moves 3 one way and 4 the other way is exactly 5 units long. So yes: all 4 sticks are still 5 units. Nothing was stretched or shortened.
4. **But the corners have changed.** Walking clockwise from dot (1, 1): the corner at dot (1, 1) is now **acute**, sharp. The corner at dot (1, 6) is **obtuse**, wide. The corner at dot (5, 9) is acute. The corner at dot (5, 4) is obtuse.
5. **A pattern.** Corners opposite each other are the same size: the two acute ones match, and the two obtuse ones match. Neighbouring corners balance each other: as one closes by a little, the next opens by the same amount. Together, any two neighbouring corners always make up two right angles.
6. **Conclusion.** The square frame is **wobbly**. Four sticks of fixed length can make many different shapes. The leaning frame is no longer a square: it has equal sides, but no right angles. (In Grade 5 this shape is called a rhombus.)

### Part 2: pushing the triangle

7. **Hold the 4-unit stick still and push on the 3-unit stick.** It does not move. The far end of the 3-unit stick is held by the 5-unit stick, and the 5-unit stick cannot get longer or shorter.
8. **The corners.** The corner at dot (1, 1), between the 4-unit and 3-unit sticks, is a right angle. The other two are acute.
9. **Any triangle with these three sticks has the same corners.** The verification program found every triangle with sides 3, 4 and 5 on a 6 by 6 dot grid. Some were turned or flipped, but every one had the same right angle and the same two acute angles.
10. **Conclusion.** The triangle frame is **firm**. Three stick lengths allow only one triangle shape. This is why bridges, roof frames, electric towers and bicycle frames are built from triangles.
11. **Making the square firm.** Add one more stick across the square frame, from one corner to the opposite corner. Now the frame is two triangles side by side, and it can no longer lean.

### Part 3: how many right angles can a 4-sided shape have?

The verification program drew every possible 4-sided shape on a 4 by 4 dot grid and counted its right angles. It found shapes with 0, 1, 2 and 4 right angles, and none with exactly 3.

12. **4 right angles.** The rectangle and the square. A square tilted so it stands on a corner still counts: the shape with corners at dot (1, 2), dot (2, 4), dot (4, 3) and dot (3, 1) has 4 equal slanted sides, and all 4 corners are right angles.
13. **2 right angles.** The shape with corners at dot (1, 1), dot (1, 3), dot (3, 4) and dot (3, 1). Its left side runs straight down column 1, its top along row 1 and its bottom along row 3, so the corners at dot (1, 1) and dot (3, 1) are right angles. Its right side slants from dot (1, 3) down to dot (3, 4), so the corner at the top is obtuse and the corner at the bottom is acute.
14. **1 right angle.** The shape with corners at dot (1, 1), dot (1, 3), dot (4, 4) and dot (3, 1). Only the corner at dot (1, 1) is a right angle. The corners at dot (1, 3) and dot (3, 1) are obtuse, and the corner at dot (4, 4) is acute.
15. **0 right angles.** The leaning frame from Part 1, or the smaller leaning shape with corners at dot (1, 2), dot (1, 4), dot (3, 3) and dot (3, 1): obtuse, acute, obtuse, acute.
16. **Why never 3?** Put right angles at three corners of a 4-sided shape. Two neighbouring right angles make two sides parallel, like the rails of a ladder. A third right angle at the end of one rail turns the last side straight across to the other rail, and it meets that rail at a right angle too. So if a 4-sided shape has 3 right angles, the fourth corner is forced to be one as well.

## The most important idea

A triangle's shape is fixed by its three side lengths, so a triangle is firm; shapes with more sides can lean, keeping their side lengths but changing their angles.

## Mental model to keep

**As a picture.** Think of a folding gate or a cloth-drying stand: made of four-sided frames, it folds flat easily. Then think of a roof frame or a bridge: made of triangles, it stays rigid however hard it is pushed.

**As a rule, without a picture.** Count the sticks and the joints. A triangle has 3 sticks and 3 joints, and the 3 lengths decide every angle. A 4-sided frame has 4 lengths but its angles are not decided: one angle can be chosen, and the others follow from it. Adding a cross stick splits it into triangles and fixes everything.

**For right angles.** A 4-sided shape has 0, 1, 2 or 4 right angles. If you count 3, check again: the fourth must be one too.

## If you get confused, explore it by touch

- Join 3 straws or sticks with clay or tape at the corners. Push one side and feel that nothing moves.
- Join 4 equal straws the same way. Hold one side flat on the table and push the opposite side sideways. Feel the corners close and open, and feel that the straws do not change length.
- Add a fifth straw across the 4-straw frame from corner to corner, and feel it lock.
- Use a folded paper corner as a right angle checker on each corner of the leaning frame.

## Check yourself

1. A frame of 5 equal sticks, a 5-sided shape, is pushed gently. Does it change shape?
2. A 4-sided shape has right angles at three of its corners. What is the fourth corner?
3. When the square frame leans and one corner becomes acute, what happens to the corner opposite it, and to the corners next to it?

### Answers

1. Yes. Any frame with more than 3 sides can lean.
2. A right angle as well. A 4-sided shape cannot have exactly 3 right angles.
3. The opposite corner becomes acute by the same amount. The two neighbouring corners become obtuse.

## NCERT reference

Grade 4, Maths Mela, Chapter 1, "Shapes Around Us": the sections on angles, right angles, acute and obtuse angles, shapes with straws, and shapes with one or more right angles on a dot grid. The examples in this walkthrough are our own.
