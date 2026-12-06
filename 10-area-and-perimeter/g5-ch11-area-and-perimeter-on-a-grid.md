# Area and perimeter on a grid

- **Grade**: 5
- **Area**: Area and perimeter
- **Grid**: square grid, each small square 1 unit by 1 unit
- **Prerequisites**: [The grid language](../00-foundations/02-the-grid-language.md), [Squares, rectangles and square corners](../01-2d-shapes/g3-ch05-squares-rectangles-square-corners.md)
- **Verification**: [g5-ch11-area-and-perimeter-on-a-grid.cpp](../verification/g5-ch11-area-and-perimeter-on-a-grid.cpp)

## The idea in plain words

The **area** of a shape is how much flat space it covers. On a square grid, we measure it by counting how many unit squares fit inside the shape, with no gaps and no overlaps.

The **perimeter** of a shape is the length of its boundary: how far you walk if you go once all the way round its edge. On a square grid, we measure it by counting the unit steps of that walk.

Area counts squares inside. Perimeter counts steps around. They are different measurements, and two shapes with the same area can have very different perimeters.

## The object we will explore

We use mats made of square patches, each patch 1 unit by 1 unit, laid on a square grid. Every mat uses exactly 12 patches.

**Mat A.** 3 rows of 4 patches.

- Row 1: filled, filled, filled, filled
- Row 2: filled, filled, filled, filled
- Row 3: filled, filled, filled, filled

**Mat B.** 2 rows of 6 patches. A long, narrow rectangle.

**Mat C.** 1 row of 12 patches. A single long strip, like a runner for a corridor.

**Mat D.** An L shape. It is a 4 by 4 square with its top-right corner block of 2 by 2 patches cut away.

- Row 1: filled, filled, empty, empty
- Row 2: filled, filled, empty, empty
- Row 3: filled, filled, filled, filled
- Row 4: filled, filled, filled, filled

So the left half is filled all the way down, and the bottom half is filled all the way across. The empty part is the top-right corner.

## Exploration

### Part 1: the area of Mat A

1. **Count row by row.** Row 1 has 4 patches. Row 2 has 4. Row 3 has 4. In all, 4 + 4 + 4 = 12 patches. **The area of Mat A is 12 square units.**
2. **A shortcut.** We did not need to count every patch. There are 3 rows with 4 patches in each row, so 3 times 4 is 12. For any rectangle on a grid, the number of rows times the number of squares in a row gives the area. In the language of the textbook, the area of a rectangle is its length times its breadth.

### Part 2: the perimeter of Mat A

3. **Start at the top-left corner of the mat.** Walk right along the top edge. The top edge has 4 patches under it, so we take 4 unit steps. Running total: **4**.
4. **Turn the corner and walk down the right edge.** There are 3 rows, so 3 steps. Running total: 4 + 3 = **7**.
5. **Turn and walk left along the bottom edge.** 4 steps. Running total: 7 + 4 = **11**.
6. **Turn and walk up the left edge.** 3 steps, back to the start. Total: 11 + 3 = **14**.
7. **The perimeter of Mat A is 14 units.** Written as a rule: length + breadth + length + breadth, that is 4 + 3 + 4 + 3.

### Part 3: same area, different perimeter

8. **Mat B, 2 rows of 6.** Area: 2 times 6 = 12 square units, the same as Mat A. Perimeter: walk right 6, down 2, left 6, up 2, which is 6 + 2 + 6 + 2 = **16 units**. That is 2 more than Mat A.
9. **Mat C, 1 row of 12.** Area: 12 square units, again the same. Perimeter: right 12, down 1, left 12, up 1, which is **26 units**. Much longer.
10. **Why?** In Mat A, the patches are packed close together. Many patch edges are shared between two patches, and a shared edge is inside the mat, not on the boundary. In Mat C, the patches are strung out in a line. Each patch shares an edge with at most two others, so most of its edges are on the boundary. Spreading the same patches out makes the boundary longer.
11. **Every rectangle with area 12.** The only ways to arrange 12 patches as a rectangle are 1 row of 12, 2 rows of 6, and 3 rows of 4. Their perimeters are 26, 16 and 14. The closer a rectangle is to a square, the shorter its perimeter for the same area.

### Part 4: an L-shaped mat

12. **The area of Mat D.** Count row by row: 2 + 2 + 4 + 4 = **12 square units**. The same area as Mats A, B and C.
13. **The perimeter of Mat D, by walking.** Start at the top-left corner.
    - Walk right along the top of row 1, which has only 2 patches: **2** steps.
    - Turn and walk down the inside edge, next to the cut-away corner: **2** steps.
    - Turn and walk right along the top of row 3's extra part: **2** steps.
    - Turn and walk down the right edge of rows 3 and 4: **2** steps.
    - Turn and walk left along the whole bottom: **4** steps.
    - Turn and walk up the whole left edge, back to the start: **4** steps.

    Total: 2 + 2 + 2 + 2 + 4 + 4 = **16 units**.
14. **A surprise.** The full 4 by 4 square, before the corner was cut away, also has a perimeter of 16: 4 + 4 + 4 + 4. Cutting out the corner took away 4 patches of area, but the perimeter did not change. The two edges we lost, along the top and the right of the corner, were replaced by two new edges of the same lengths, along the inside of the cut.

### Part 5: can area grow while perimeter shrinks?

15. **Compare Mat C with the full 4 by 4 square.** Mat C has area 12 and perimeter 26. The 4 by 4 square has area 16 and perimeter 16. Going from Mat C to the square, the area grows from 12 to 16, but the perimeter shrinks from 26 to 16.
16. **Conclusion.** A bigger area does not always mean a bigger perimeter. Area and perimeter measure different things, and each must be counted for itself.

## The most important idea

Area counts the unit squares inside a shape; perimeter counts the unit steps around its edge. Knowing one does not tell you the other.

## Mental model to keep

**As a picture.** Area is the carpet; perimeter is the lace sewn around its edge. Rearranging the same carpet patches into a long thin runner uses no more carpet, but needs a lot more lace.

**As a rule, without a picture.**

- Area of a shape on a grid: count the filled squares, row by row. For a rectangle, rows times squares in a row.
- Perimeter of a shape on a grid: walk the edge from the top-left corner, clockwise, adding the steps of each side. For a rectangle, length + breadth + length + breadth.
- A patch edge that touches another patch is inside the shape and does not count towards the perimeter. A patch edge that touches the outside counts.

## If you get confused, explore it by touch

- Cut 12 equal squares from card, or use 12 equal tiles, coasters or square biscuits. Arrange them as 3 rows of 4. Then rearrange them as 2 rows of 6, and then as 1 long row. The number of pieces never changes: that is the area staying the same.
- For the perimeter, run a finger once around the outside of each arrangement, counting one for each square edge you pass. Or lay a piece of string around the edge, mark where it meets itself, and compare the lengths of string for the three arrangements. The long row needs the longest string.
- For Mat D, start with 16 squares in 4 rows of 4, feel the perimeter, then lift away the 4 squares at the top-right corner and feel it again. The finger travels the same number of edges.

## Check yourself

1. A rectangle on a grid has 5 rows of 2 squares. What are its area and perimeter?
2. A shape has 4 squares: row 1 is filled, filled, filled, and row 2 is filled, empty, empty. What are its area and perimeter?
3. Trisha says: "If I make my mat bigger, the lace around it will always be longer." Is she right?

### Answers

1. Area: 5 times 2 = 10 square units. Perimeter: 2 + 5 + 2 + 5 = 14 units.
2. Area: 3 + 1 = 4 square units. Perimeter by walking from the top-left corner: right 3, down 1, left 2, down 1, left 1, up 2. That is 3 + 1 + 2 + 1 + 1 + 2 = 10 units.
3. Not always. A strip of 1 row of 12 squares needs 26 units of lace, but a bigger 4 by 4 square mat of 16 squares needs only 16 units.

## NCERT reference

Grade 5, Maths Mela, Chapter 11, "Grandmother's Quilt": the sections on perimeter as the length of a border, area by covering with tiles, area on a square grid, comparing area and perimeter, and the area of a rectangle as length times breadth. The examples in this walkthrough are our own.
