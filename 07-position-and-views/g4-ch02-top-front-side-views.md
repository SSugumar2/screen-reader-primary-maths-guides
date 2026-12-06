# Top, front and side views

- **Grade**: 4
- **Area**: Position and views
- **Grid**: square grid, used as a floor seen from above, with stacks of cubes on it
- **Prerequisites**: [The grid language](../00-foundations/02-the-grid-language.md), [Describing shapes](../00-foundations/03-describing-shapes.md)
- **Verification**: [g4-ch02-top-front-side-views.cpp](../verification/g4-ch02-top-front-side-views.cpp)

## The idea in plain words

The same object looks different depending on where you look from. Looking down from above gives the **top view**. Standing in front of it and looking straight at it gives the **front view**. Standing at its side gives the **side view**. Each view is a flat shape: it shows the outline of the object from that direction and hides whatever is behind.

For a child who cannot see, a view is best understood as a question: "If I could only touch the object from this one direction, with a flat hand pressed towards it, what would I find?"

## The object we will explore

We use two objects.

**Object 1: a brick.** It is 4 units long from left to right, 2 units wide from front to back, and 1 unit tall. It lies flat on the table with its long side facing you.

**Object 2: a building of equal cubes.** It stands on a floor of 2 rows and 3 columns of squares. As in [the grid language](../00-foundations/02-the-grid-language.md), row 1 is the back row, farthest from you, and row 2 is the front row, nearest to you. Columns go from left to right as you face the building.

Each square of the floor has a stack of cubes on it. The number is how many cubes are in the stack.

- Row 1, the back row: 1 cube, 3 cubes, 0 cubes
- Row 2, the front row: 2 cubes, 1 cube, 1 cube

So, back left has a stack of 1, back middle has a tall stack of 3, and back right is empty. The front row has a stack of 2 on the left and single cubes in the middle and on the right.

The building has 1 + 3 + 0 + 2 + 1 + 1 = 8 cubes in all.

## Exploration

### Part 1: the brick

1. **Top view.** Look straight down on the brick. You see its top face: a rectangle 4 units long and 2 units from front to back. **Top view: a rectangle, 4 by 2.**
2. **Front view.** Stand in front and look straight at it. You see its long front face: 4 units long and only 1 unit tall. **Front view: a rectangle, 4 by 1**, long and thin.
3. **Side view.** Move to the right end and look at it. You see the small end face: 2 units from front to back and 1 unit tall. **Side view: a rectangle, 2 by 1.**
4. **Notice.** All three views are rectangles, but of different sizes. Each view keeps two of the brick's three measurements and loses the third. The top view loses the height. The front view loses the depth from front to back. The side view loses the length from left to right.

### Part 2: the top view of the building

5. **Look straight down.** From above, you cannot tell how tall a stack is. You only see which floor squares have something on them. Describe the top view row by row, as a grid of filled and empty squares:
   - Row 1, the back row: filled, filled, empty
   - Row 2, the front row: filled, filled, filled
6. **Count.** The top view covers 5 squares: 2 in the back row and 3 in the front row. The empty square is at the back right.
7. **What the top view tells us and what it hides.** It tells us the shape of the floor plan. It hides every height. A stack of 1 and a stack of 3 look exactly the same from above.

### Part 3: the front view of the building

8. **Stand in front and look straight at the building.** Each column of the floor becomes one column of the view. In each column, you see as high as the tallest stack in that column, whether it stands at the front or the back.
9. **Left column.** The front stack is 2, the back stack is 1. The back stack is completely hidden behind the taller front stack. You see a height of **2**.
10. **Middle column.** The front stack is 1, the back stack is 3. The front cube hides the bottom of the back stack, but the back stack rises 2 cubes above it. You see a height of **3**.
11. **Right column.** The front stack is 1, the back is empty. You see a height of **1**.
12. **The front view, from left to right, is: 2, 3, 1.** As a flat shape, it is like a bar graph with three bars: a middle bar of 3, a left bar of 2 and a right bar of 1. Its outline covers 2 + 3 + 1 = 6 squares.
13. **Where did the other cubes go?** The building has 8 cubes, but the front view shows only 6 squares. The 2 missing cubes are hidden: the 1 cube at the back left, behind the stack of 2, and the bottom cube of the back middle stack, behind the single front cube. A view shows an outline, not a count.

### Part 4: the side view of the building

14. **Move to the right side and look straight at the building.** Now each row of the floor becomes one column of the view. In each row, you see as high as the tallest stack in that row.
15. **Front row.** Its stacks are 2, 1 and 1. The tallest is **2**.
16. **Back row.** Its stacks are 1, 3 and 0. The tallest is **3**.
17. **The side view is: front row 2, back row 3.** Seen from the right side, the front row is on your left and the back row is on your right. So the side view is a shorter column of 2 on your left and a taller column of 3 on your right. It covers 5 squares.

### Part 5: can the views tell us everything?

18. **Change the building slightly.** Add one more cube to the front middle stack, so it becomes 2 instead of 1. The building now has 9 cubes.
    - Top view: still back row filled, filled, empty; front row filled, filled, filled. Unchanged.
    - Front view: the middle column is still 3, because the back middle stack of 3 is still the tallest. Unchanged: 2, 3, 1.
    - Side view: the front row's tallest stack is still 2. Unchanged: 2 and 3.
19. **Conclusion.** Two different buildings, one with 8 cubes and one with 9, have exactly the same top, front and side views. The three views together describe the outline of a building, but they do not always tell you how many cubes are inside it. To know that, you need the height of every stack, the way we described the building at the start.

## The most important idea

A view is what you would meet if you pressed towards the object from one direction: the top view shows where things stand, the front view shows the tallest thing in each column, and the side view shows the tallest thing in each row. Anything behind something taller is hidden.

## Mental model to keep

**As a picture.** Imagine shining a torch at the building from one direction and looking at its shadow on a wall behind it. The shadow is the view. Light from above makes the top view on the floor. Light from the front makes the front view on the back wall. Light from the right makes the side view on the left wall.

**As a rule, without a picture.** Write the building as a grid of heights. Then:

- Top view: replace every number above 0 with "filled" and every 0 with "empty".
- Front view: for each column, take the largest number in it.
- Side view: for each row, take the largest number in it.

This is exactly how the verification program works it out, and it never misses a hidden cube.

## If you get confused, explore it by touch

- Build the building with 8 equal blocks, dice, or matchboxes stood on end, on a tray or a sheet of paper marked into 2 rows of 3 squares.
- For the front view, hold a book upright and slide it towards the building from the front until it touches. Then run your fingers along the side of the building facing you, from left to right, feeling the highest point in each column. You should find 2, 3, 1.
- For the top view, lay your palm flat and lower it from above until it touches. Then move your fingertips over the floor squares to find which ones have a block on them and which one is empty.
- For the side view, do the same from the right side.
- Add the ninth block to the front middle stack, and feel that the front and side outlines do not change.

## Check yourself

1. A building stands on a floor of 2 rows and 2 columns. Back row: 2 cubes, 0 cubes. Front row: 1 cube, 1 cube. How many cubes are there? What are its top, front and side views?
2. Can two different objects have the same top view?
3. Why does the front view of the main building show the middle column as 3 and not as 1?

### Answers

1. 2 + 0 + 1 + 1 = 4 cubes. Top view: back row filled, empty; front row filled, filled. Front view, left to right: 2, 1. Side view: front row 1, back row 2.
2. Yes. From above, a stack of 1 cube and a stack of 3 cubes look the same. A round plate and a round tin also have the same top view, a circle.
3. Because in the middle column the back stack is 3 cubes tall, and the front cube only hides its bottom cube. The front view always shows the tallest stack in each column, wherever it stands.

## NCERT reference

Grade 4, Maths Mela, Chapter 2, "Hide and Seek": the sections on top, front and side views, and on buildings made from boxes. The examples in this walkthrough are our own. Note: in the same chapter's grid game, the textbook numbers rows from the bottom. In this walkthrough we count rows from the back, as in all our walkthroughs.
