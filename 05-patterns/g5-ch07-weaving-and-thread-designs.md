# Weaving patterns and thread designs

- **Grade**: 5
- **Area**: Patterns
- **Grid**: square grid for weaving; 12 points round a circle for the thread design
- **Prerequisites**: [The grid language](../00-foundations/02-the-grid-language.md), [Repeating patterns](g1-ch09-repeating-patterns.md), [Circles](../01-2d-shapes/g3-ch05-circles-centre-and-radius.md)
- **Verification**: [g5-ch07-weaving-and-thread-designs.cpp](../verification/g5-ch07-weaving-and-thread-designs.cpp)

## The idea in plain words

A woven mat is made of strips going across (rows) and strips going up and down (columns). At every crossing, the row strip is either **over**, on top where you can feel it, or **under**, hidden beneath the column strip. Writing over or under for every crossing turns a mat into a grid, and the weaving rule into a repeating pattern for each row.

The second idea: a thread wound round pins on a circle, following a simple counting rule, makes a star shape with an empty circle in the middle.

## The object we will explore

**A mat of 6 row strips and 6 column strips**, so there are 6 rows of 6 crossings. We write each crossing as O for over or U for under, as seen from the top of the mat.

**Mat 1, the plain weave.**
- Row 1: under, over, under, over, under, over. The rule: 1 under, 1 over, repeat.
- Row 2: the opposite of row 1: over, under, over, under, over, under.
- Every row after that is the opposite of the row above it.

**Mat 2, the slanting weave.**
- Row 1: over, over, under, over, over, under. The rule: 2 over, 1 under, repeat.
- Row 2: the same rule, shifted one place to the right: under, over, over, under, over, over.
- Row 3: shifted one more place: over, under, over, over, under, over.
- Each row is the row above, shifted one place to the right.

**A thread design.** A circle with 12 pins round its edge, numbered 1 to 12 like a clock.

## Exploration

### Part 1: the plain weave

1. **Row 1** is under, over, under, over, under, over. **Row 2** is the opposite. Put them together: wherever row 1 is under, row 2 is over, and the other way round.
2. **Down a column.** Take column 1: under (row 1), over (row 2), under, over, under, over. The columns follow the same rule as the rows.
3. **The whole mat** is a checkerboard: overs and unders alternate in every direction. 18 overs and 18 unders.
4. **Why the opposite rows matter.** If row 2 were the same as row 1, every column strip would sit on top of all the row strips in some columns and under all of them in others. Nothing would hold the mat together. Alternating locks every strip in place.

### Part 2: the slanting weave

5. **Rows 1 to 3** are written in the object above. **Row 4** is the same as row 1, row 5 the same as row 2, and row 6 the same as row 3. The pattern of rows repeats every 3 rows.
6. **Where are the unders?** Row 1 has an under at column 3. Row 2 has one at column 4. Row 3 at column 5. Row 4 at column 6. Each under is one row down and one column right of the last. The unders make **slanting lines** across the mat, going down to the right.
7. **The overs** make wider slanting bands between them, 2 crossings wide. The mat has 24 overs and 12 unders: two thirds over.
8. **Shifting makes slopes.** In the plain weave, shifting each row by one place gives the opposite row, so you get a checkerboard. With a repeating part of 3, shifting by one place each row makes the pattern travel sideways, and that is what draws the slanting lines.

### Part 3: the thread design

9. **Start at pin 1.** Take the thread to the pin 5 places further on, clockwise: pin 6.
10. **Keep going, always 5 pins further on.** From 6 to 11. From 11 to 4, going past 12 and starting again at 1. Then 9, then 2, then 7, then 12, then 5, then 10, then 3, then 8, and from 8 back to 1.
11. **Count.** 12 threads, and every pin has exactly 2 threads at it: one coming in and one going out. The thread visits every pin once before coming home.
12. **The shape it makes.** Every thread crosses the circle without going through the middle. Each one passes the centre at the same distance, about a quarter of the radius. So the threads together leave an **empty circle** in the middle, with the threads crossing to make a 12-pointed star around it.
13. **A different count.** Joining each pin to the pin 4 places further on instead goes 1, 5, 9, and back to 1 after only 3 threads: a triangle. To use every pin, you need 4 separate triangles. The count you choose decides whether you get one long star or several small shapes.

## The most important idea

A weave is a grid of overs and unders, and each row's rule, together with how it shifts from row to row, decides the whole pattern.

## Mental model to keep

**As a picture.** The plain weave is a chessboard. The slanting weave is a staircase of unders running down to the right. The thread design is a star with a hole in the middle.

**As a rule, without a picture.** Write each row of a weave as a string of O and U. If each row is the opposite of the one above, you get a checkerboard. If each row is the one above shifted by one place, you get slanting lines.

## If you get confused, explore it by touch

- Cut slits in a sheet of card and weave paper strips or ribbons through them, following the rules. Run a fingertip along each row and say "over, under" as you feel the strip rise and dip.
- Use strips of two different textures, such as smooth paper and corrugated card, so overs and unders feel different.
- For the thread design, push 12 pins or nails into a round board or a thick piece of cardboard, round the edge like a clock, and wind wool from pin to pin, counting 5 each time. Feel the empty space in the middle when done.

## Check yourself

1. In the plain weave, what is row 5?
2. In the slanting weave, where is the under in row 5?
3. On 12 pins, joining each pin to the pin 5 places further on, how many threads are used?

### Answers

1. The same as row 1, because every row is the opposite of the one above it: under, over, under, over, under, over.
2. Row 5 is the same as row 2: under, over, over, under, over, over. The unders are at columns 1 and 4.
3. 12 threads, one leaving each pin.

## NCERT reference

Grade 5, Maths Mela, Chapter 7, "Shapes and Patterns": the sections on weaving mats, describing the rules for each row, drawing patterns on grid paper, and circle designs with thread. The examples in this walkthrough are our own.
