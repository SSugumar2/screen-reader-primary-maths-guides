# Arrays: standing in rows, and the factors of a number

- **Grade**: 2 and 5
- **Area**: Number models
- **Grid**: square grid; an array is a filled rectangle of rows and columns
- **Prerequisites**: [The grid language](../00-foundations/02-the-grid-language.md), [Equal jumps](g4-ch09-equal-jumps-and-common-landings.md)
- **Verification**: [g5-ch13-arrays-and-factors.cpp](../verification/g5-ch13-arrays-and-factors.cpp)

## The idea in plain words

An **array** is things arranged in equal rows, like children lined up for assembly, or chairs in a hall. 4 rows of 5 is 20. Turned round, it is 5 rows of 4: still 20.

Some numbers can be arranged in rows in many ways; some only in one long line. The numbers of rows that work are the **factors** of the number. 12 children can stand as 1 row of 12, 2 rows of 6, or 3 rows of 4, so 1, 2, 3, 4, 6 and 12 are the factors of 12. A number like 13, which can only stand in a single row, is a **prime** number.

## The object we will explore

**Children in a school ground, lining up for assembly.** Each child stands on a square of a grid painted on the ground. Each row faces the front; children in a row stand side by side, and rows stand one behind another, every row the same length.

## Exploration

### Part 1: 20 children

1. **The teacher calls: "4 rows of 5."** Row 1 has 5 children side by side; rows 2, 3 and 4 behind them, each with 5. Count by rows: 5, 10, 15, 20. **20 children.**
2. **The whole group turns to face the side.** Now the old columns are rows: **5 rows of 4**. Still 20. Turning an array does not change how many there are.
3. **Other ways for 20**: 1 row of 20, 2 rows of 10, 4 rows of 5. Those are all the arrays, apart from turned copies.

### Part 2: 12 children

4. **Try 1 row**: 12 in a line. Works.
5. **Try 2 rows**: 6 in each. Works.
6. **Try 3 rows**: 4 in each. Works.
7. **Try 4 rows**: 3 in each. Works, but it is the 3 by 4 array turned round.
8. **Try 5 rows**: with 2 children in each row, 10 children are used and 2 are left over; with 3 in each row, 15 would be needed. 12 does not split into 5 equal rows. **Does not work.**
9. **So 12 has 3 arrays**: 1 by 12, 2 by 6, 3 by 4. Reading the row lengths and the numbers of rows: **1, 2, 3, 4, 6, 12** are the factors of 12.

### Part 3: 13 children

10. **Try 2 rows**: 6 in each, and 1 child left over. **No.** 3 rows: 4 each and 1 left. **No.** 4, 5, 6 rows: always some left over.
11. **Only 1 row of 13 works.** 13 is a **prime number**: its only factors are 1 and itself. 7 and 37 are primes too. The primes up to 20 are 2, 3, 5, 7, 11, 13, 17 and 19.

### Part 4: a square number

12. **16 children**: 1 by 16, 2 by 8, and **4 by 4**, a square. When a number can stand as a square, one of its factors pairs with itself, so it has an odd number of factors: 1, 2, 4, 8, 16.

## The most important idea

The ways a number of things can stand in equal rows show its factors; a number that can only stand in one row is prime.

## Mental model to keep

**As a picture.** A school assembly: the same children, rearranged into different numbers of equal rows.

**As a rule, without a picture.** For each number of rows, from 1 upwards, ask: do the things split into that many equal rows with none left over? If yes, that number of rows and the row length are both factors. Stop when the number of rows passes the row length.

## If you get confused, explore it by touch

- Arrange children in the playground into equal rows for 12, 13, 16 and 20, and feel the rows by walking along them.
- Arrange 12 bottle caps on a tray in every rectangle you can, and try 13.
- Use a sheet of squared card and cut out rectangles of exactly 12 squares, feeling each one.

## Check yourself

1. What arrays can 18 children make, and what are the factors of 18?
2. Is 37 prime?
3. 20 children stand in 4 rows. How many are in each row?

### Answers

1. 1 by 18, 2 by 9, 3 by 6. Factors: 1, 2, 3, 6, 9, 18.
2. Yes. 37 children can only stand in a single row.
3. 5.

## NCERT reference

Grade 2, Joyful Mathematics, Chapter 8, "Grouping and Sharing": counting things arranged in equal lines. Grade 5, Maths Mela, Chapter 13, "Animal Jumps": the sections on arrays and factors, making arrays for numbers, and prime numbers. The examples in this walkthrough are our own.
