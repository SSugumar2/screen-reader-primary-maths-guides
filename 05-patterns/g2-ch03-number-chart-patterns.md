# Patterns in the number chart

- **Grade**: 2
- **Area**: Patterns
- **Grid**: square grid, 10 rows by 10 columns
- **Prerequisites**: [The grid language](../00-foundations/02-the-grid-language.md), [Repeating patterns](g1-ch09-repeating-patterns.md)
- **Verification**: [g2-ch03-number-chart-patterns.cpp](../verification/g2-ch03-number-chart-patterns.cpp)

## The idea in plain words

The number chart puts the numbers 1 to 100 into a square grid of 10 rows and 10 columns. Because each row holds exactly ten numbers, every move on the grid has a fixed effect: one step right adds 1, one step down adds 10. Skip counting then makes shapes on the chart: straight columns, slanting lines, and repeating stripes.

For a learner who cannot see the chart, these move rules are the chart. Once they are known, any number can be found, and any pattern can be followed, without looking.

## The object we will explore

**The number chart.**

- Row 1: 1 to 10, from left to right.
- Row 2: 11 to 20.
- Row 3: 21 to 30.
- And so on, until row 10: 91 to 100.

So square (1, 1) holds 1, square (1, 10) holds 10, square (3, 8) holds 28, and square (10, 10) holds 100. Every number in column 10 ends in 0: 10, 20, 30 and so on.

## Exploration

### Part 1: moving one step

1. **Stand on 28**, at square (3, 8).
2. **Step right** to (3, 9): **29**. Right adds 1.
3. **Step left** to (3, 7): **27**. Left takes away 1.
4. **Step down** to (4, 8): **38**. Down adds 10, because a whole row of ten numbers has been passed.
5. **Step up** to (2, 8): **18**. Up takes away 10.
6. **The window round 28.** The 8 squares touching 28 hold, from the top-left, row by row: 17, 18, 19; then 27 and 29 on either side; then 37, 38, 39. The middle column of the window is 18, 28, 38: the tens change, the ones stay 8.

### Part 2: lines on the chart

7. **The slanting line from 1.** Step down and right at the same time, again and again: 1, 12, 23, 34, 45, 56, 67, 78, 89, 100. Each step adds 11: 10 for down and 1 for right. So at every step, the tens digit goes up by 1 and the ones digit goes up by 1: 12, 23, 34.
8. **The slanting line from 10.** Step down and left: 10, 19, 28, 37, 46, 55, 64, 73, 82, 91. Each step adds 9: 10 for down, take away 1 for left.
9. **The column of 9s.** The numbers just before 10, 20, 30 and 40 are 9, 19, 29 and 39. They are all in column 9, one above the other.

### Part 3: skip counting makes shapes

10. **Counting in twos**, starting at 2: 2, 4, 6, 8, 10, 12, and so on. On the chart, these are always in columns 2, 4, 6, 8 and 10. They make 5 straight stripes running from top to bottom, with an empty column between each.
11. **Counting in fives**, starting at 5: 5, 10, 15, 20, and so on. These are always in columns 5 and 10: two stripes.
12. **In both counts**: column 10 is in both, so the numbers that are counted both in twos and in fives are 10, 20, 30, up to 100. 10 numbers.
13. **Counting in threes**, starting at 1: 1, 4, 7, 10, 13, 16, 19, 22, 25, 28. On the chart, these do not make straight columns. In row 1 they are in columns 1, 4, 7 and 10. In row 2, columns 3, 6 and 9. In row 3, columns 2, 5 and 8. Each row, the pattern moves one column to the left, so the numbers make slanting lines across the chart.

### Part 4: jumping on a number line

14. **The same jumps on a line.** A number line is the chart unrolled into one long row. Counting in threes from 1 is a frog jumping 3 steps at a time: 1, 4, 7, 10, 13, 16, 19, 22.
15. **Will it land on a number?** Starting at 5 and jumping in fives, will the frog land on 40? 40 take away 5 is 35, and 35 can be made of fives. Yes. Starting at 4 and jumping in twos, will it land on 17? Starting at 4, every landing is even: 4, 6, 8. 17 is not even. No.

## The most important idea

On the number chart, right adds 1, down adds 10, and so every slanting step adds 11 or 9; skip counts make columns or slanting lines that follow from these rules.

## Mental model to keep

**As a picture.** The chart is a building with 10 floors and 10 rooms on each floor. Going up or down one floor changes the tens. Going along a corridor changes the ones.

**As a rule, without a picture.** To find a number that does not end in 0: its row is its tens digit plus 1, and its column is its ones digit. So 57 is in row 6, column 7. A number ending in 0 sits at the end of a row, in column 10: 60 ends row 6. To move: plus 1, minus 1, plus 10, minus 10.

## If you get confused, explore it by touch

- Make a 10 by 10 chart on a board with raised dots or with pins, and put a small bead or button on the numbers in a count. Feel the columns and slanting lines that the beads make.
- Draw a number line with chalk on the floor and jump along it, counting in twos, threes or fives.
- Play "guess my number" using only questions about the chart: Is it in the top half? Is it in column 10?

## Check yourself

1. Which numbers are in the window round 55?
2. Starting at 13 and counting in threes, will you say 24?
3. Which number is two squares below 57?

### Answers

1. 44, 45, 46; then 54 and 56; then 64, 65, 66.
2. No. The count goes 13, 16, 19, 22, 25. It jumps over 24.
3. 77. 57 is at square (6, 7); two squares down is (8, 7), which is 77.

## NCERT reference

Grade 2, Joyful Mathematics, Chapter 3, "Fun with Numbers": the sections on the number strip, jumping on the number line, skip counting on the number chart, counting backward, and patterns in the number chart, including the number window. The examples in this walkthrough are our own.
