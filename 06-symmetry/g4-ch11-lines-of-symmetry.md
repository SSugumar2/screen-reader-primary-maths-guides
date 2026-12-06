# Lines of symmetry: folding, cutting and mirrors

- **Grade**: 4
- **Area**: Symmetry
- **Grid**: square grid
- **Prerequisites**: [Matching halves](g3-ch14-matching-halves.md), [Four-sided shapes](../01-2d-shapes/g5-ch07-four-sided-shapes.md) is helpful but not needed
- **Verification**: [g4-ch11-lines-of-symmetry.cpp](../verification/g4-ch11-lines-of-symmetry.cpp)

## The idea in plain words

A shape can have one line of symmetry, several, or none. Each line of symmetry is a fold that makes the shape land exactly on itself. A square has 4 such folds, a rectangle 2, and a circle as many as you like.

Folding also works the other way round. Fold a sheet, cut it, and unfold: every cut is copied across every fold. Knowing the lines of symmetry lets you predict exactly where the holes will be before you open the paper.

## The object we will explore

**A square tile** and **a rectangular tile**, each cut from paper so it can be folded.

**Four shapes made of unit squares**, on a 3 by 3 grid:

- **The plus**: row 1 empty, filled, empty; row 2 filled, filled, filled; row 3 empty, filled, empty. A cross, like the sign for adding.
- **The L**: row 1 filled, empty, empty; row 2 filled, empty, empty; row 3 filled, filled, filled. A corner, 3 squares down the left and 3 along the bottom.
- **The zigzag**: row 1 filled, filled, empty; row 2 empty, filled, filled; row 3 empty. A step going down to the right.

**A square sheet of paper** marked as a 4 by 4 grid of squares, to fold and cut.

## Exploration

### Part 1: folding the square and the rectangle

1. **The square tile. Fold it in half, left edge to right edge.** The edges meet exactly. That standing fold is a line of symmetry.
2. **Unfold, and fold it top edge to bottom edge.** Again exact: a sleeping line of symmetry.
3. **Unfold, and fold it corner to opposite corner.** The two triangles match exactly, because all four sides are equal. A slanting line of symmetry. **Fold the other two corners together**: another one.
4. **The square has 4 lines of symmetry**: standing, sleeping, and two slanting.
5. **The rectangular tile.** Left edge to right edge: exact. Top to bottom: exact. Now try corner to opposite corner: the long side lands along the short side, and a triangle sticks out. Not a line of symmetry. **The rectangle has 2 lines.**
6. **The circle.** Every fold through the centre is a line of symmetry. There is no limit to how many.

### Part 2: shapes made of squares

7. **The plus.** Fold left onto right: matches. Top onto bottom: matches. Along either slanting line through the centre: matches, because the four arms are all the same. **4 lines**, like the square.
8. **The L.** Fold left onto right: the upright arm on the left would land on the empty right side. No. Top onto bottom: no. But fold along the slanting line from the bottom-left corner to the top-right corner: the upright arm lands exactly on the bottom arm. **1 line**, a slanting one.
9. **The zigzag.** No fold works. **No lines of symmetry.** (It does look the same after a half turn, which is a different kind of symmetry, explored in [Grade 5](g5-ch10-turn-symmetry.md).)

### Part 3: fold, cut and predict

Take the 4 by 4 sheet. Fold it in half from left to right, so the left half lies on top of the right half. Then fold it in half from top to bottom. The folded packet is the size of 2 by 2 squares, and it sits where the bottom-right quarter of the sheet was. Two of its edges are folds; the other two are the open edges of the sheet.

10. **Cut out the square at the packet's folded corner**, where the two folds meet. That is square (3, 3) of the sheet. Unfold. The cut goes through all four layers, and the four copies meet in the middle: the holes are squares (2, 2), (2, 3), (3, 2) and (3, 3). **One big square hole in the centre.**
11. **Cut out the square at the packet's open corner** instead, square (4, 4). Unfold. The copies are at the four corners of the sheet: (1, 1), (1, 4), (4, 1) and (4, 4). **The four corners are cut off.**
12. **Cut out the square on just one fold**, square (3, 4), which touches the sleeping fold but not the standing fold. Unfold. The holes are at (2, 1), (2, 4), (3, 1) and (3, 4): **two notches on the left edge and two on the right**, each pair joined across the sleeping fold.
13. **The rule.** Every cut appears once in each of the 4 quarters, as a mirror copy across each fold. A cut touching a fold joins with its copy into one bigger hole.

### Part 4: mirrors and words

14. **Letters with a standing line.** A and T each have a standing line of symmetry down the middle. In a mirror placed beside them, they look unchanged.
15. **Letters with a sleeping line.** B has a sleeping line through its middle. In a mirror placed below it, like a lake, it looks unchanged. In a mirror placed beside it, it turns round and faces the other way.
16. **Words in a mirror** are reversed twice: each letter is flipped, and the order of the letters is reversed. The word TOOT is unchanged, because its letters are symmetrical and it reads the same backwards.
17. **The ambulance.** The word on the front of an ambulance is printed back to front. A driver in front sees it in their rear-view mirror, which flips it back, so they can read it at once and move aside.

## The most important idea

A line of symmetry is a fold that lands a shape exactly on itself; and when folded paper is cut, every cut is copied across every fold.

## Mental model to keep

**As a picture.** Folding a handkerchief in half, then in half again, and pressing it flat: every corner of the folded packet stands for 4 places on the open handkerchief.

**As a rule, without a picture.** For a shape on a grid, test four folds: left onto right, top onto bottom, and the two slanting folds. Count the ones that match. For fold-and-cut on a 4 by 4 sheet folded both ways, a cut at square (row, column) also appears at (5 minus row, column), (row, 5 minus column) and (5 minus row, 5 minus column).

## If you get confused, explore it by touch

- Cut a square, a rectangle and a circle from paper. Fold each in every way you can, and feel whether the edges meet exactly.
- Make the plus, L and zigzag from square tiles or biscuits on a tray, and try to fold them by lifting one half over onto the other.
- Fold a sheet twice, cut a small notch with scissors at the folded corner, and predict the hole before unfolding. Then feel it.
- Run fingers over raised or cut-out letters A, T and B, and fold them to find their lines.

## Check yourself

1. How many lines of symmetry does an equilateral triangle have?
2. The 4 by 4 sheet is folded both ways, and the square at (4, 3), on the standing fold only, is cut out. Where are the holes?
3. Does the L shape have a standing line of symmetry?

### Answers

1. 3: one from each corner to the middle of the opposite side.
2. At (1, 2), (1, 3), (4, 2) and (4, 3): a notch on the top edge and a notch on the bottom edge, each two squares wide.
3. No. Its only line of symmetry is the slanting one from the bottom-left corner to the top-right corner.

## NCERT reference

Grade 4, Maths Mela, Chapter 11, "Fun with Symmetry": the sections on the ink design and the line of symmetry, holes and cuts, symmetry in shapes, games with a mirror, mirror writing on an ambulance, and completing symmetrical shapes. The examples in this walkthrough are our own.
