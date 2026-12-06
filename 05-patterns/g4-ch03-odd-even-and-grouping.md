# Odd and even numbers as pairs, and counting in groups

- **Grade**: 4
- **Area**: Patterns
- **Grid**: square grid, for arrangements of objects
- **Prerequisites**: [The grid language](../00-foundations/02-the-grid-language.md), [Patterns in the number chart](g2-ch03-number-chart-patterns.md)
- **Verification**: [g4-ch03-odd-even-and-grouping.cpp](../verification/g4-ch03-odd-even-and-grouping.cpp)

## The idea in plain words

Arrange any number of coins in pairs, two by two, in a column. If every coin has a partner, the number is **even**. If one coin is left alone at the end, the number is **odd**. This picture of pairs explains every fact about odd and even numbers, without any rules to memorise.

The second idea: objects arranged in rows and columns can be counted quickly by counting one row and multiplying, instead of counting every object.

## The object we will explore

**Coins arranged in pairs.** Each pair is two coins side by side, left and right, and the pairs are stacked one below the other, like the rungs of a ladder.

- **10 coins**: 5 pairs, nothing left over.
- **7 coins**: 3 pairs, and 1 coin alone at the bottom, on the left, with no partner on its right.

**A coconut grove seen from above**: trees planted in 4 rows with 6 trees in each row.

**A stack of 3 sweet trays**, one on top of another. Every tray is the same: 3 rows of 4 laddoos.

## Exploration

### Part 1: odd and even

1. **Build 10 in pairs.** Pair, pair, pair, pair, pair: 5 pairs, and the bottom pair is complete. **Even.**
2. **Build 7 in pairs.** Pair, pair, pair, and then one coin on its own. **Odd.**
3. **Odd means one left over.** Every odd number is some pairs and one extra coin. Every even number is pairs only.
4. **Before and after.** Take one coin away from 7: the lonely coin goes, and 6 is all pairs: even. Add one coin to 7: the lonely coin gets a partner, and 8 is all pairs: even. So the numbers on both sides of an odd number are even. In the same way, the numbers on both sides of an even number are odd. Counting 1, 2, 3, 4 goes odd, even, odd, even, for ever.
5. **From 1 to 100**, there are 50 even numbers and 50 odd numbers, because they take turns.

### Part 2: adding odd and even

6. **Even and even.** Two stacks of complete pairs, put together, are still complete pairs. **Even.**
7. **Odd and odd.** Each has one lonely coin. Put the two stacks together, and the two lonely coins become a new pair. **Even.** For example, 5 + 7 = 12.
8. **Even and odd.** The even stack is all pairs; the odd stack brings its one lonely coin, which still has no partner. **Odd.**

### Part 3: the last digit

9. **Any number of tens is even**, because 10 is 5 pairs. So whether a number is odd or even depends only on its ones digit. 30, 78 and 154 end in 0, 8 and 4: even. 415 and 99 end in 5 and 9: odd. On the number chart, the even numbers are the columns 2, 4, 6, 8 and 10.

### Part 4: counting in groups

10. **The coconut grove.** Do not count the trees one by one. Count one row: 6 trees. There are 4 rows. 4 times 6 = **24 trees**. Counting by columns instead: 6 columns of 4 trees, 6 times 4, also 24.
11. **The sweet trays.** One tray has 3 rows of 4: 12 laddoos. There are 3 trays stacked up, all the same. 3 times 12 = **36 laddoos**. The laddoos in the lower trays are hidden, but because every tray is the same, they can be counted without being seen.

## The most important idea

A number is even if it can be split entirely into pairs, and odd if one is left over; and objects in equal rows can be counted by multiplying.

## Mental model to keep

**As a picture.** A school line in pairs, holding hands. If everyone has a partner, the class is even. If one child walks alone at the back, the class is odd.

**As a rule, without a picture.** Look at the ones digit: 0, 2, 4, 6, 8 is even; 1, 3, 5, 7, 9 is odd. Even plus even is even, odd plus odd is even, even plus odd is odd. For arrangements: one row times the number of rows.

## If you get confused, explore it by touch

- Lay out coins, buttons or beans in pairs for every number from 1 to 20. Run a hand down the right side of the column to feel whether the last pair is complete.
- Push two odd columns together and feel the two lonely coins become a pair.
- Arrange counters in rows on a tray, count one row, then count the rows.

## Check yourself

1. Is 23 odd or even? How would 23 coins look in pairs?
2. 2 rows of 9 chairs: is the number of chairs odd or even?
3. Are the numbers just before and just after 8 odd or even?

### Answers

1. Odd: 11 pairs and 1 coin left over.
2. 18 chairs: even. Each row can be paired with the other row, chair by chair.
3. Both odd: 7 and 9.

## NCERT reference

Grade 4, Maths Mela, Chapter 3, "Patterns Around Us": the sections on counting arrangements in groups, coins arranged in two ways, even and odd numbers, and even and odd patterns in the number chart. The examples in this walkthrough are our own.
