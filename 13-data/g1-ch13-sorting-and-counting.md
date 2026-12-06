# Sorting and counting: more, less, equal

- **Grade**: 1
- **Area**: Data
- **Grid**: rows of objects on a table, one row per kind
- **Prerequisites**: [How to read these walkthroughs](../00-foundations/01-how-to-read-these-walkthroughs.md)
- **Verification**: [g1-ch13-sorting-and-counting.cpp](../verification/g1-ch13-sorting-and-counting.cpp)

## The idea in plain words

**Data** is information we collect, such as how many of each kind of toy are in a basket. To make sense of it, we first **sort**: put each kind in its own group. Then we **count** each group. Then we **compare**: which group has **more**, which has **less**, and which are **equal**.

Comparing can be done even before counting, by **pairing**: put the groups in two rows side by side, matching one object from each row. The row with some left over unpaired has more.

## The object we will explore

**A toy basket** with 15 toys mixed up: 5 toy cars, 3 dolls, 4 balls and 3 wooden blocks. Each kind feels different: cars have wheels, dolls have soft hair or clothes, balls are round, blocks have flat sides and corners.

**A table**, cleared to lay toys out in rows.

## Exploration

### Part 1: sorting by touch

1. **Take one toy at a time out of the basket.** Feel it. Wheels? It goes to the car row. Round? The ball row. Soft hair? The doll row. Flat faces and corners? The block row.
2. **Lay each row from left to right**, each toy touching the next, starting at the left edge of the table. Rows from top to bottom: cars, dolls, balls, blocks.

### Part 2: counting

3. **Count each row** with a finger, left to right.
   - Cars: **5**
   - Dolls: **3**
   - Balls: **4**
   - Blocks: **3**
4. **All the toys**: 5 + 3 + 4 + 3 = **15**. The same 15 that were in the basket. Sorting does not change how many there are.

### Part 3: comparing by pairing

5. **Cars and dolls.** Slide the doll row up against the car row, so each doll sits beside one car. Two cars are left with no doll. **There are more cars than dolls, by 2.**
6. **Dolls and blocks.** Pair each doll with a block. None is left over on either side. **The number of dolls is equal to the number of blocks.**
7. **Balls and cars.** Pair them: one car is left over. **There are fewer balls than cars.**
8. **The most and the fewest.** The car row is the longest: cars are the **most**. The doll row and the block row are the shortest, and equal: they are the **fewest**.

### Part 4: data about people

9. **Ask each child in a group to say their name and count its letters.** Ravi, 4. Anu, 3. Meena, 5. Om, 2. Kabir, 5. Sita, 4. Raj, 3.
10. **Sort them.** Names with 3 letters: 2 children. With 4 letters: 2. With more than 4: 2. With fewer than 3: 1, Om.

## The most important idea

Sort first, then count each group, then compare: and comparing can be done by pairing one-to-one, even without counting.

## Mental model to keep

**As a picture.** Rows of toys on a table, one row per kind, lined up from the left. The longest row has the most.

**As a rule, without a picture.** Make one list per kind and count each list. To compare two lists, pair them off one by one: what is left over tells which has more, and by how many.

## If you get confused, explore it by touch

- Tip out a box of mixed things, such as buttons, beans and coins, and sort them by feel into cups.
- Lay out two rows of objects and pair them off with both hands at once, from the left.
- Sort the children in a class by something you can ask, like the number of letters in their names, by standing in groups.

## Check yourself

1. How many more balls are there than blocks?
2. Are there more balls or more dolls?
3. If 2 more dolls are added, how do dolls and cars compare?

### Answers

1. 1 more ball.
2. More balls: 4 balls and 3 dolls.
3. Equal: 5 dolls and 5 cars.

## NCERT reference

Grade 1, Joyful Mathematics, Chapter 13, "So Many Toys": the sections on counting toys and comparing with more than, less than and equal to, counting flowers by colour, and finding how many children have names of 3, 4 or more letters. The examples in this walkthrough are our own.
