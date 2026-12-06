# Writing Guide

This repository is a research project by Sugumar S ([ssugumar2001@gmail.com](mailto:ssugumar2001@gmail.com)). Contributions follow the method below.

How to write a walkthrough that matches the rest of this repository. The goal: an adult who cannot see the textbook picture, or who is explaining it to a child who cannot, should be able to build the picture fully from words, or reason about it without any picture at all.

## File naming and location

- Put the walkthrough in the folder for its area, for example `10-area-and-perimeter`.
- Name it `gG-chNN-short-title.md`, where G is the grade and NN is the chapter number, padded to two digits. For example `g5-ch11-area-and-perimeter-on-a-grid.md`.
- Put the matching verification program in `verification/gG-chNN-short-title.cpp`, with the same name.

## The template

```
# Title

- **Grade**: 1 to 5
- **Area**: the area folder's name in words
- **Grid**: square grid, dot grid, floor seen from above, or none
- **Prerequisites**: links to foundation files and earlier walkthroughs
- **Verification**: link to the .cpp file

## The idea in plain words
## The object we will explore
## Exploration
## The most important idea
## Mental model to keep
## If you get confused, explore it by touch
## Check yourself
## NCERT reference
```

### What goes in each section

- **The idea in plain words**: one or two short paragraphs. No examples.
- **Choosing the scenario**: wherever possible, build the walkthrough on something the learner can do with their own body or hands: turning to face a direction, standing in a line, walking a boundary, holding a partner's shoulders, feeling a fold. A scenario the learner can act out is understood faster and remembered longer than one that can only be pictured.
- **The object we will explore**: describe every object fully, once, using the [grid language](00-foundations/02-the-grid-language.md). Give totals the reader will need, such as the number of cubes. Later sections only refer back to it.
- **Exploration**: numbered steps, grouped into parts with headings. One action per step. After each step, say what was found and why it matters. Keep running totals visible.
- **The most important idea**: one or two sentences.
- **Mental model to keep**: give both routes where possible. "As a picture" for readers who build an image. "As a rule, without a picture" for readers who reason with lists and rules. Some learners never visualize, and the rule route must be complete on its own.
- **If you get confused, explore it by touch**: short, using everyday things such as paper, string, sticks, coins, blocks or beans. Never name a commercial product or a special kit, so the activity can be done anywhere.
- **Check yourself**: two or three questions on a new object, with an Answers subsection.
- **NCERT reference**: grade, textbook name, chapter number and title, and which sections. End with "The examples in this walkthrough are our own."

## Copyright

The NCERT textbooks are copyrighted. Follow the chapter's concepts and order, but:

- Do not copy text, exercises, stories or pictures from the textbook.
- Invent every example, shape and number yourself. Character names from the chapter may be reused, so that the learner recognises the story from their textbook; their words, exercises and pictures may not.
- Refer to the chapter only by grade, textbook, chapter number and title.

## Accessibility rules

- **No box-drawing characters, arrows drawn with symbols, emoji or ASCII art.** Write directions as words: right, left, up, down, front, back, north.
- **Grids** are described one row per line, from the top, with "filled" and "empty" for squares, as in the grid language.
- **Positions** are written (row, column), rows from the top and columns from the left, starting at 1. If the textbook counts differently, say so in the NCERT reference.
- **Boundaries** are walked clockwise from the top-left corner.
- **Shapes** are described corners first, then sides, then kinds of corner, then the name. See [Describing shapes](00-foundations/03-describing-shapes.md).
- **Graphs, clocks, calendars and maps** follow [Pictures and graphs as lists](00-foundations/04-pictures-and-graphs-as-lists.md).
- **Symbols**: write "times" rather than a multiplication sign in prose. Plus and equals signs are fine.
- **Tables** only for step-by-step counts, about 6 columns at most, each with a clear header.
- Use one main example from start to finish. A second object is fine when the point is a comparison.

## Verification

Every number in a walkthrough must come from the verification program, not from working it out by hand. That includes counts, lengths, totals, running totals, views, and the answers in "Check yourself".

- Include `common.h`. It has helpers for areas, perimeters, corner kinds and side lengths.
- Call `check(name, actual, expected)` for every number in the walkthrough, in the order it appears.
- `return g_failures;` at the end of `main`.
- Run `bash run_all.sh` in the `verification` folder before submitting. Everything must print PASS.

The program is never shown in the walkthrough. Readers do not need to know any programming.
