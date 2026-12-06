# How to read these walkthroughs

Read this file first. It explains who the walkthroughs are for, how every walkthrough is laid out, and what each section is meant to do.

## Who these are for

These walkthroughs are written for adults: researchers, special educators, teachers and parents who want to explain the visual parts of primary school maths to a child who cannot see the pictures in the textbook.

They are not written for children to read alone. The adult reads the walkthrough, builds the picture in their own mind, and then explains it to the child in their own words, at the child's pace, with objects the child can hold.

Every walkthrough follows a chapter of the NCERT maths textbooks for Grades 1 to 5. The chapter is named at the end of each walkthrough so you can find the matching page. All examples in the walkthroughs are our own. They teach the same idea as the chapter, but they are not copied from the book.

## What is covered

Only the parts of the syllabus that depend on pictures: shapes, lines, angles, patterns, symmetry, position and views, maps, fractions shown as parts of a shape, area and perimeter, measurement, clocks and calendars, data shown as pictures and graphs, and the pictures used to show numbers (number lines, ten strips, arrays).

Ordinary arithmetic (adding, subtracting, multiplying, dividing) is not covered, because it does not need a picture to be understood.

## The sections of every walkthrough

Every walkthrough has the same eight sections, in this order.

1. **The idea in plain words.** One short paragraph saying what the child should understand by the end. No examples yet.
2. **The object we will explore.** A full description of the one shape, building, map or graph used in the walkthrough. It is described once, completely, using the grid language. Everything after this refers back to it.
3. **Exploration.** Numbered steps. Each step does one thing: walks one side, counts one row, looks from one direction. After every step, the walkthrough says what was found and why it matters.
4. **The most important idea.** The one sentence to remember if everything else is forgotten.
5. **Mental model to keep.** A way of holding the idea in the mind without the picture. Some readers build a picture; others reason with lists and rules. Where possible, both routes are given.
6. **If you get confused, explore it by touch.** A short way to rebuild the object with everyday things such as paper, string, blocks or beans. It never depends on a special kit.
7. **Check yourself.** Two or three questions on a new object, with answers.
8. **NCERT reference.** The grade, the textbook and the chapter this follows.

## The grade tag

The top of every walkthrough says which grade it belongs to, for example "Grade 3". Many ideas come back in later grades with more detail. The walkthrough for the later grade lists the earlier one as a prerequisite.

## How the numbers were checked

Every count, length, view and total in a walkthrough was computed by a small C++ program in the [`verification`](../verification) folder, not worked out by hand. You never need to read or run that code to use the walkthroughs. It exists so that the numbers can be trusted. To run it yourself:

```
cd verification
bash run_all.sh
```

Every line should say PASS.

## Words used for positions

The walkthroughs use the grid language described in [the next file](02-the-grid-language.md): rows counted from the top, columns counted from the left, and positions written as (row, column). Read it before any walkthrough.

## Screen reader tips

- Press H to move between headings. Every section is a heading.
- Lists are used for anything you may want to step through one item at a time.
- Tables are used only for step-by-step counts. Move through them cell by cell so the column name is read with each value.
- No arrows, boxes or line-drawing characters are used. Where a direction matters, it is written as a word: right, left, up, down, front, back.
