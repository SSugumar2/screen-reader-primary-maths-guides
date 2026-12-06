# Grid games and the treasure hunt

- **Grade**: 4
- **Area**: Maps, grids and directions
- **Grid**: square grid, 4 rows by 4 columns
- **Prerequisites**: [The grid language](../00-foundations/02-the-grid-language.md), [Following a route](g3-ch14-following-a-route.md)
- **Verification**: [g4-ch02-grid-games-and-treasure-hunt.cpp](../verification/g4-ch02-grid-games-and-treasure-hunt.cpp)

## The idea in plain words

A grid lets you name any place with two numbers, a row and a column, and describe any journey as steps up, down, left and right. With no slanting moves, the number of steps between two squares is simply how many rows apart they are plus how many columns apart. There is usually more than one shortest way, and the different shortest ways can be counted.

## The object we will explore

**A treasure hunt grid** of 4 rows and 4 columns of squares, laid on the floor, with objects on some squares:

- Row 1: pencil at (1, 1), mango at (1, 2), empty, orange at (1, 4)
- Row 2: empty, apple at (2, 2), empty, empty
- Row 3: empty, bottle at (3, 2), empty, empty
- Row 4: ball at (4, 1), empty, empty, eraser at (4, 4)

Jagat secretly chooses the **mango** as the treasure. Mini starts on the **ball**, at (4, 1), in the bottom-left corner. After each move, Jagat tells her how many steps away she is. Moves are only up, down, left or right, never slanting.

**A note on numbering.** In the textbook's grid game, rows are counted from the bottom, so the bottom row is row 1. In this walkthrough, as everywhere in this repository, rows are counted from the top. Our row 4 is the textbook's row 1.

## Exploration

### Part 1: counting steps

1. **From the ball at (4, 1) to the mango at (1, 2):** 3 rows apart and 1 column apart. **4 steps**, by any shortest route.
2. **Mini walks 3 squares right**, along row 4, to the eraser at (4, 4). Jagat says: "You are 5 steps away." From (4, 4) to (1, 2): 3 rows and 2 columns apart, 3 + 2 = 5. She has moved further away, because the mango is in column 2 and she went past it to column 4.
3. **Mini walks 2 squares up**, to (2, 4). "3 steps away": 1 row and 2 columns apart.
4. **Mini walks 2 squares left and 1 up**, to (1, 2). **The mango. Found.**
5. **The rule:** steps between two squares = rows apart + columns apart. Each clue cuts down the squares the treasure could be on.

### Part 2: how many shortest routes?

6. **From the ball at (4, 1) to square (2, 3)**: 2 rows up and 2 columns right. Every shortest route uses exactly 2 up-steps and 2 right-steps; only the order changes.
7. **List the orders**, writing R for right and U for up:
   - R, R, U, U
   - R, U, R, U
   - R, U, U, R
   - U, R, R, U
   - U, R, U, R
   - U, U, R, R
8. **6 shortest routes.** All of them are 4 steps long. Any route that goes down or left at any point is longer.
9. **On a school map**, the same idea explains why there can be several "best" ways from the classroom to the stage, all equally short, and why a route that doubles back is always longer.

### Part 3: describing a position in words

10. **"The apple is in row 2, column 2."** Or: "The apple is just above the bottle." Or: "The apple is one square to the right of the left edge, one row below the mango." All three describe the same square, but the first one works without knowing where anything else is.

## The most important idea

On a grid with only straight moves, the number of steps between two squares is rows apart plus columns apart, and every shortest route uses the same steps in a different order.

## Mental model to keep

**As a picture.** A city of square blocks. Walking from one corner to another, you can take many different streets, but if you never walk away from your goal, every route has the same length.

**As a rule, without a picture.** Steps = rows apart + columns apart. To list shortest routes, write the steps needed as letters, such as R, R, U, U, and list every order of them.

## If you get confused, explore it by touch

- Make a 4 by 4 grid on the floor with tape, or on a table with a tray of 16 squares. Put real objects on the squares and play the treasure hunt with one child blindfolded, answering only "how many steps away".
- Walk the 6 shortest routes on the floor grid, counting 4 steps each time.
- Mark rows with something you can feel at the ends, such as a cushion at row 1, so the walker always knows which row they are on.

## Check yourself

1. How many steps from square (3, 1) to square (1, 4)?
2. How many shortest routes are there from (4, 1) to (3, 4), that is, 1 up and 3 right?
3. Mini is 3 steps from the treasure, and walks 1 step towards it. How far is she now?

### Answers

1. 2 rows and 3 columns apart: 5 steps.
2. 4 routes. The single U can come first, second, third or fourth.
3. 2 steps.

## NCERT reference

Grade 4, Maths Mela, Chapter 2, "Hide and Seek": the sections "Cat Finds Jagat", the grid game, the treasure hunt, and the sight map of the school with routes. The examples in this walkthrough are our own.
