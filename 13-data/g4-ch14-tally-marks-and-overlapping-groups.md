# Asking, tallying, and groups that overlap

- **Grade**: 4
- **Area**: Data
- **Grid**: a list of answers, a tally, a table; two overlapping hoops
- **Prerequisites**: [Tables and picture graphs](g2-ch11-picture-graphs.md)
- **Verification**: [g4-ch14-tally-marks-and-overlapping-groups.cpp](../verification/g4-ch14-tally-marks-and-overlapping-groups.cpp)

## The idea in plain words

Good data starts with a good question. "Which fruits do you like?" lets each person give many answers, and the counts become muddled. "Which **one** fruit do you like **the most**?" gives exactly one answer per person, and the counts add up to the number of people asked.

While collecting answers, a **tally** keeps a running count: one stroke per answer, with every fifth stroke drawn across the four before it, so the count can be read in fives.

Some questions put people in two groups at once: a child can play chess **and** cricket. Two overlapping hoops sort such answers without counting anyone twice.

## The object we will explore

**25 answers** to "Which one fruit do you like the most?", in the order they were given, in groups of 5. M is mango, B banana, G guava, O orange:

- M, B, G, M, O
- M, B, M, G, M
- M, B, O, G, M
- B, M, M, G, B
- M, O, M, B, M

**Two hoops on the floor**, partly overlapping, like two circles sharing a middle part. One is labelled chess, the other cricket. 30 children: 12 play chess, 18 play cricket, and 5 of them play both.

## Exploration

### Part 1: tallying as answers come in

1. **Make four tally rows**: mango, banana, guava, orange. For each answer, add one stroke to its row.
2. **After the first 10 answers**, the rows hold: mango 5, banana 2, guava 2, orange 1. Mango's 5th stroke goes across the first four: one complete bundle of five.
3. **After all 25 answers**, the tallies are:
   - Mango: 2 bundles of five and 2 more: **12**
   - Banana: 1 bundle and 1 more: **6**
   - Guava: 4 strokes: **4**
   - Orange: 3 strokes: **3**
4. **Check.** 12 + 6 + 4 + 3 = 25, the number of answers.

### Part 2: the table

5. **Write the table** from the tallies: mango 12, banana 6, guava 4, orange 3.
6. **Compared with the raw list**, the table answers "which is most liked?" at once: **mango**, with almost half of all the answers.

### Part 3: the overlapping hoops

7. **Children who play chess step into the chess hoop.** Children who play cricket step into the cricket hoop. A child who plays both stands in the **overlap**, inside both hoops at once.
8. **The overlap holds 5 children.**
9. **Chess only**: 12 play chess, and 5 of them are in the overlap, so **7** stand in the chess hoop outside the overlap.
10. **Cricket only**: 18 take away 5 = **13**.
11. **At least one game**: 7 + 5 + 13 = **25**. Or: 12 + 18 take away the 5 counted twice.
12. **Neither game**: 30 take away 25 = **5** children stand outside both hoops.
13. **The trap.** Adding 12 and 18 gives 30, which looks as if every child plays something. But the 5 who play both were counted in both numbers. The hoops make the double-counting visible.

## The most important idea

Ask a question with one answer per person, tally in fives as answers come, and when groups overlap, count the overlap only once.

## Mental model to keep

**As a picture.** Bundles of five sticks with a band round each; and two hula hoops on a floor, partly on top of each other.

**As a rule, without a picture.** Tally: count the bundles, times 5, plus the loose strokes. Overlap: only A = A take away both; at least one = A + B take away both.

## If you get confused, explore it by touch

- Tally with matchsticks or ice cream sticks: four upright, the fifth laid across them, then a rubber band round the bundle.
- Lay two hoops, or two loops of rope, on the floor overlapping, and have children step in and say where they stand.
- Ask the family a "one answer only" question and a "many answers" question, and notice how the counts differ.

## Check yourself

1. A tally has 3 bundles of five and 2 loose strokes. What number is that?
2. How many children stand in the chess hoop altogether, including the overlap?
3. Why is "Which subjects do you like?" a poor question for finding the most liked subject?

### Answers

1. 17.
2. 12: 7 in chess only and 5 in the overlap.
3. Each child can name several subjects, so the counts do not add up to the number of children and do not show one favourite each.

## NCERT reference

Grade 4, Maths Mela, Chapter 14, "Data Handling": the sections on asking a good question, recording responses, making a table, the colourful golas tally, the chess and cricket groups, and the Bal Mela records. The examples in this walkthrough are our own.
