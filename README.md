# Primary Maths Without Pictures

The visual parts of primary school maths, Grades 1 to 5, explained entirely in words and through touch and movement, for blind and visually impaired learners and the adults who teach them.

The walkthroughs follow the Indian NCERT maths textbooks: Joyful Mathematics for Grades 1 and 2, and Maths Mela for Grades 3 to 5.

## Author

**Sugumar S**, a blind software engineer and accessibility researcher.

- Email: [ssugumar2001@gmail.com](mailto:ssugumar2001@gmail.com)
- GitHub: [SSugumar2](https://github.com/SSugumar2)

Sugumar designed this research and the walkthrough method, defined the scope, and directed and reviewed all the material. The walkthroughs were written by an AI assistant following his method.

## About this research

This project applies the method of Sugumar's earlier project, [DSA Walkthroughs Without Pictures](https://github.com/SSugumar2/screen-reader-dsa-guides), to primary school maths.

Primary maths textbooks teach through pictures: shapes on dot paper, tiles on a floor, buildings of blocks, maps, picture graphs and clock faces. A child who cannot see those pictures, and the adult helping them, are left with the questions but not the picture the questions are about.

### Objective

To find out whether the visual parts of primary school maths can be fully understood through careful description, built on things the learner can do with their own body and hands, with an AI assistant as the describer.

### Scope

- NCERT maths, Grades 1 to 5, in English.
- Only the visual areas: 2D and 3D shapes, lines, angles and turns, patterns, symmetry, position and views, maps and directions, fractions shown as parts of shapes, area and perimeter, measurement, time and calendar, data, and the pictures used to show numbers.
- Arithmetic is not covered, because it does not depend on pictures.
- Readers are adults: researchers, special educators, teachers and parents.

### How the materials were made

- Every chapter of the Grade 1 to 5 textbooks was read, and every visual concept was mapped to a walkthrough. The [chapter index](CHAPTER-INDEX.md) shows the result.
- Each walkthrough describes one object completely, using one shared [grid language](00-foundations/02-the-grid-language.md), and explores it step by step.
- Wherever possible, the walkthrough is built on a scenario the learner can act out: turning to face the sunrise, standing in a line, walking round a garden, folding paper, feeling a ruler's notches.
- Every number in every walkthrough was computed by a C++ program and checked. Nothing was worked out by hand.
- All examples are original. The walkthroughs follow the concepts and order of the NCERT chapters and name the chapter they follow, but do not copy text, exercises or pictures from the textbooks.

### Findings

Findings will be added here as the walkthroughs are tested with blind and visually impaired learners, special educators and parents.

## How to use these walkthroughs

1. **Read the walkthrough yourself first.** Build the picture in your own mind, or follow the rule-based route given for readers who do not visualise.
2. **Act it out with the child.** Most walkthroughs are built on something the child can do: stand, turn, walk, fold, hold, pour. Do it together, at the child's pace.
3. **Use the touch section** when the child is confused. It uses everyday things such as paper, string, beads, coins and blocks, never a special kit.
4. **Use "Check yourself"** to see whether the idea has landed, on a new example.
5. **Open the textbook at the chapter named at the end**, and work through its exercises with the idea now in place.

## What is inside

- **61 walkthroughs**, in 14 areas, each tagged with its grade.
- **4 foundation files** that set out the shared language used everywhere.
- **A [chapter index](CHAPTER-INDEX.md)**: every textbook chapter, with the walkthroughs that follow it, and the decisions about what was left out or combined.
- **62 verification programs** in [`verification`](verification). You never need to read them.
- **A [writing guide](WRITING-GUIDE.md)** for contributors.

Every walkthrough has the same sections: the idea in plain words, the object we will explore, a numbered exploration, the most important idea, a mental model to keep, "If you get confused, explore it by touch", check yourself with answers, and the NCERT reference.

## Start here

1. [How to read these walkthroughs](00-foundations/01-how-to-read-these-walkthroughs.md)
2. [The grid language](00-foundations/02-the-grid-language.md): rows, columns, dots, and walking a boundary. Read this before any walkthrough.
3. [Describing shapes](00-foundations/03-describing-shapes.md): corners, sides, faces and edges.
4. [Pictures and graphs as lists](00-foundations/04-pictures-and-graphs-as-lists.md): picture graphs, bar graphs, clocks, calendars and maps.

**Screen reader tip**: press H to move between headings. Every section of every walkthrough is a heading. In this file, the walkthroughs are listed twice: by area, and then by grade. To start from a textbook chapter, use the [chapter index](CHAPTER-INDEX.md).

## Walkthroughs by area

### 2D shapes

- Grade 2: [Corners, straight edges and curved edges](01-2d-shapes/g2-ch04-corners-straight-and-curved-edges.md)
- Grades 3 to 5: [Circles: centre, radius and diameter](01-2d-shapes/g3-ch05-circles-centre-and-radius.md)
- Grade 3: [Squares, rectangles and square corners](01-2d-shapes/g3-ch05-squares-rectangles-square-corners.md)
- Grade 3: [Triangles](01-2d-shapes/g3-ch05-triangles.md)
- Grade 4: [Firm and wobbly shapes, and counting right angles](01-2d-shapes/g4-ch01-firm-and-wobbly-shapes.md)
- Grade 5: [Four-sided shapes: kite, parallelogram, rhombus, rectangle and square](01-2d-shapes/g5-ch07-four-sided-shapes.md)
- Grade 5: [The tangram: seven pieces of one square](01-2d-shapes/g5-ch07-tangram.md)
- Grade 5: [Triangles by their sides: equilateral, isosceles and scalene](01-2d-shapes/g5-ch07-triangles-by-their-sides.md)

### 3D shapes

- Grade 1: [Roll, slide or both](02-3d-shapes/g1-ch02-roll-slide-or-both.md)
- Grade 2: [Faces, edges and corners of solids](02-3d-shapes/g2-ch02-faces-edges-corners.md)
- Grade 3: [Building with solids: cubes, cuboids, cylinders and cones](02-3d-shapes/g3-ch02-building-with-solids.md)
- Grade 4: [Cube towers: counting cubes you cannot see](02-3d-shapes/g4-ch01-cube-towers.md)
- Grade 4: [Nets of a cube](02-3d-shapes/g4-ch01-nets-of-a-cube.md)
- Grade 4: [Prisms and pyramids](02-3d-shapes/g4-ch01-prisms-and-pyramids.md)
- Grade 5: [The painted cube and cube frames](02-3d-shapes/g5-ch07-painted-cube-and-cube-frames.md)
- Grade 5: [Solids with matching faces: icosahedron and dodecahedron](02-3d-shapes/g5-ch07-solids-with-matching-faces.md)

### Lines

- Grade 2: [Standing, sleeping, slanting and curved lines](03-lines/g2-ch05-lines.md)

### Angles and turns

- Grades 3 and 4: [Angles: where two lines meet](04-angles-and-turns/g4-ch01-angles-where-lines-meet.md)
- Grade 5: [Angles as turns](04-angles-and-turns/g5-ch03-angles-as-turns.md)

### Patterns

- Grade 1: [Repeating patterns](05-patterns/g1-ch09-repeating-patterns.md)
- Grade 2: [Patterns in the number chart](05-patterns/g2-ch03-number-chart-patterns.md)
- Grade 4: [Odd and even numbers as pairs, and counting in groups](05-patterns/g4-ch03-odd-even-and-grouping.md)
- Grade 5: [Weaving patterns and thread designs](05-patterns/g5-ch07-weaving-and-thread-designs.md)

### Symmetry

- Grades 2 and 3: [Matching halves: the mirror, the body and the bead string](06-symmetry/g3-ch14-matching-halves.md)
- Grade 4: [Lines of symmetry: folding, cutting and mirrors](06-symmetry/g4-ch11-lines-of-symmetry.md)
- Grade 5: [Turn symmetry: shapes that look the same after turning](06-symmetry/g5-ch10-turn-symmetry.md)

### Position and views

- Grade 1: [Position words: before, after, between, near and far](07-position-and-views/g1-ch01-position-words.md)
- Grade 2: [Hiding places and shadows](07-position-and-views/g2-ch04-hiding-and-shadows.md)
- Grade 4: [Top, front and side views](07-position-and-views/g4-ch02-top-front-side-views.md)

### Maps, grids and directions

- Grade 2: [Left, right and the four directions](08-maps-grids-directions/g2-ch09-left-right-and-directions.md)
- Grade 3: [Following a route, and finding the way back](08-maps-grids-directions/g3-ch14-following-a-route.md)
- Grade 4: [Grid games and the treasure hunt](08-maps-grids-directions/g4-ch02-grid-games-and-treasure-hunt.md)
- Grade 5: [Maps and locations](08-maps-grids-directions/g5-ch14-maps-and-locations.md)

### Fractions

- Grade 3: [Fair shares: halves and quarters](09-fractions/g3-ch08-halves-and-quarters.md)
- Grade 4: [Sharing among more people: smaller shares](09-fractions/g4-ch05-sharing-among-more-people.md)
- Grade 5: [Fractions on grids and strips: equal, bigger, more than a whole](09-fractions/g5-ch02-fractions-on-grids-and-strips.md)

### Area and perimeter

- Grades 3 and 4: [Tiles without gaps](10-area-and-perimeter/g3-ch14-tiles-without-gaps.md)
- Grade 4: [Perimeter: fences, bricks and footsteps](10-area-and-perimeter/g4-ch06-perimeter-fences-and-bricks.md)
- Grade 5: [Which shapes tessellate](10-area-and-perimeter/g5-ch07-which-shapes-tessellate.md)
- Grade 5: [Area and perimeter on a grid](10-area-and-perimeter/g5-ch11-area-and-perimeter-on-a-grid.md)

### Measurement

- Grade 1: [Taller, heavier, holds more](11-measurement/g1-ch07-longer-heavier-holds-more.md)
- Grade 2: [The king's bed: why units must be the same](11-measurement/g2-ch07-units-must-be-the-same.md)
- Grades 3 and 4: [The metre rope and your body](11-measurement/g3-ch10-metre-rope-and-body-measures.md)
- Grades 3 and 4: [Pouring and balancing: litres and kilograms](11-measurement/g3-ch11-pouring-and-balancing.md)
- Grades 4 and 5: [Reading a ruler: metres, centimetres and millimetres](11-measurement/g4-ch06-reading-a-ruler.md)
- Grade 5: [Long distances: kilometres and a railway route](11-measurement/g5-ch05-long-distances.md)
- Grades 4 and 5: [Reading scales: the dial, the jug, and where zero is](11-measurement/g5-ch08-reading-scales.md)

### Time and calendar

- Grade 1: [Parts of the day, felt through the sun](12-time-and-calendar/g1-ch10-parts-of-the-day.md)
- Grade 2: [The calendar on your knuckles, and o'clock on the clock face](12-time-and-calendar/g2-ch09-calendar-and-oclock.md)
- Grade 3: [Counting on the calendar: dates, weeks and ages](12-time-and-calendar/g3-ch13-calendar-dates-and-ages.md)
- Grade 4: [Hours, minutes, AM, PM, and leap years](12-time-and-calendar/g4-ch12-hours-minutes-am-pm.md)
- Grade 5: [Seconds, and changing hours to minutes](12-time-and-calendar/g5-ch12-seconds-and-time-conversions.md)

### Data

- Grade 1: [Sorting and counting: more, less, equal](13-data/g1-ch13-sorting-and-counting.md)
- Grade 2: [Tables and picture graphs](13-data/g2-ch11-picture-graphs.md)
- Grade 4: [Asking, tallying, and groups that overlap](13-data/g4-ch14-tally-marks-and-overlapping-groups.md)
- Grade 5: [Pictographs with a scale, and bar graphs](13-data/g5-ch15-pictographs-and-bar-graphs.md)

### Number models

- Grade 2: [Tens and ones: fingers, bundles and trays](14-number-models/g2-ch01-tens-and-ones.md)
- Grades 2 and 3: [The bead string and the number line: jumping by tens](14-number-models/g2-ch06-bead-string-and-number-line.md)
- Grade 4: [Thousands with blocks](14-number-models/g4-ch04-thousands-with-blocks.md)
- Grades 4 and 5: [Equal jumps and common landing places](14-number-models/g4-ch09-equal-jumps-and-common-landings.md)
- Grades 2 and 5: [Arrays: standing in rows, and the factors of a number](14-number-models/g5-ch13-arrays-and-factors.md)

## Walkthroughs by grade

A walkthrough that covers more than one grade is listed under each of them.

### Grade 1

- [Roll, slide or both](02-3d-shapes/g1-ch02-roll-slide-or-both.md) (3D shapes)
- [Repeating patterns](05-patterns/g1-ch09-repeating-patterns.md) (Patterns)
- [Position words: before, after, between, near and far](07-position-and-views/g1-ch01-position-words.md) (Position and views)
- [Taller, heavier, holds more](11-measurement/g1-ch07-longer-heavier-holds-more.md) (Measurement)
- [Parts of the day, felt through the sun](12-time-and-calendar/g1-ch10-parts-of-the-day.md) (Time and calendar)
- [Sorting and counting: more, less, equal](13-data/g1-ch13-sorting-and-counting.md) (Data)

### Grade 2

- [Corners, straight edges and curved edges](01-2d-shapes/g2-ch04-corners-straight-and-curved-edges.md) (2D shapes)
- [Faces, edges and corners of solids](02-3d-shapes/g2-ch02-faces-edges-corners.md) (3D shapes)
- [Standing, sleeping, slanting and curved lines](03-lines/g2-ch05-lines.md) (Lines)
- [Patterns in the number chart](05-patterns/g2-ch03-number-chart-patterns.md) (Patterns)
- [Matching halves: the mirror, the body and the bead string](06-symmetry/g3-ch14-matching-halves.md) (Symmetry)
- [Hiding places and shadows](07-position-and-views/g2-ch04-hiding-and-shadows.md) (Position and views)
- [Left, right and the four directions](08-maps-grids-directions/g2-ch09-left-right-and-directions.md) (Maps, grids and directions)
- [The king's bed: why units must be the same](11-measurement/g2-ch07-units-must-be-the-same.md) (Measurement)
- [The calendar on your knuckles, and o'clock on the clock face](12-time-and-calendar/g2-ch09-calendar-and-oclock.md) (Time and calendar)
- [Tables and picture graphs](13-data/g2-ch11-picture-graphs.md) (Data)
- [Tens and ones: fingers, bundles and trays](14-number-models/g2-ch01-tens-and-ones.md) (Number models)
- [The bead string and the number line: jumping by tens](14-number-models/g2-ch06-bead-string-and-number-line.md) (Number models)
- [Arrays: standing in rows, and the factors of a number](14-number-models/g5-ch13-arrays-and-factors.md) (Number models)

### Grade 3

- [Circles: centre, radius and diameter](01-2d-shapes/g3-ch05-circles-centre-and-radius.md) (2D shapes)
- [Squares, rectangles and square corners](01-2d-shapes/g3-ch05-squares-rectangles-square-corners.md) (2D shapes)
- [Triangles](01-2d-shapes/g3-ch05-triangles.md) (2D shapes)
- [Building with solids: cubes, cuboids, cylinders and cones](02-3d-shapes/g3-ch02-building-with-solids.md) (3D shapes)
- [Angles: where two lines meet](04-angles-and-turns/g4-ch01-angles-where-lines-meet.md) (Angles and turns)
- [Matching halves: the mirror, the body and the bead string](06-symmetry/g3-ch14-matching-halves.md) (Symmetry)
- [Following a route, and finding the way back](08-maps-grids-directions/g3-ch14-following-a-route.md) (Maps, grids and directions)
- [Fair shares: halves and quarters](09-fractions/g3-ch08-halves-and-quarters.md) (Fractions)
- [Tiles without gaps](10-area-and-perimeter/g3-ch14-tiles-without-gaps.md) (Area and perimeter)
- [The metre rope and your body](11-measurement/g3-ch10-metre-rope-and-body-measures.md) (Measurement)
- [Pouring and balancing: litres and kilograms](11-measurement/g3-ch11-pouring-and-balancing.md) (Measurement)
- [Counting on the calendar: dates, weeks and ages](12-time-and-calendar/g3-ch13-calendar-dates-and-ages.md) (Time and calendar)
- [The bead string and the number line: jumping by tens](14-number-models/g2-ch06-bead-string-and-number-line.md) (Number models)

### Grade 4

- [Circles: centre, radius and diameter](01-2d-shapes/g3-ch05-circles-centre-and-radius.md) (2D shapes)
- [Firm and wobbly shapes, and counting right angles](01-2d-shapes/g4-ch01-firm-and-wobbly-shapes.md) (2D shapes)
- [Cube towers: counting cubes you cannot see](02-3d-shapes/g4-ch01-cube-towers.md) (3D shapes)
- [Nets of a cube](02-3d-shapes/g4-ch01-nets-of-a-cube.md) (3D shapes)
- [Prisms and pyramids](02-3d-shapes/g4-ch01-prisms-and-pyramids.md) (3D shapes)
- [Angles: where two lines meet](04-angles-and-turns/g4-ch01-angles-where-lines-meet.md) (Angles and turns)
- [Odd and even numbers as pairs, and counting in groups](05-patterns/g4-ch03-odd-even-and-grouping.md) (Patterns)
- [Lines of symmetry: folding, cutting and mirrors](06-symmetry/g4-ch11-lines-of-symmetry.md) (Symmetry)
- [Top, front and side views](07-position-and-views/g4-ch02-top-front-side-views.md) (Position and views)
- [Grid games and the treasure hunt](08-maps-grids-directions/g4-ch02-grid-games-and-treasure-hunt.md) (Maps, grids and directions)
- [Sharing among more people: smaller shares](09-fractions/g4-ch05-sharing-among-more-people.md) (Fractions)
- [Tiles without gaps](10-area-and-perimeter/g3-ch14-tiles-without-gaps.md) (Area and perimeter)
- [Perimeter: fences, bricks and footsteps](10-area-and-perimeter/g4-ch06-perimeter-fences-and-bricks.md) (Area and perimeter)
- [The metre rope and your body](11-measurement/g3-ch10-metre-rope-and-body-measures.md) (Measurement)
- [Pouring and balancing: litres and kilograms](11-measurement/g3-ch11-pouring-and-balancing.md) (Measurement)
- [Reading a ruler: metres, centimetres and millimetres](11-measurement/g4-ch06-reading-a-ruler.md) (Measurement)
- [Reading scales: the dial, the jug, and where zero is](11-measurement/g5-ch08-reading-scales.md) (Measurement)
- [Hours, minutes, AM, PM, and leap years](12-time-and-calendar/g4-ch12-hours-minutes-am-pm.md) (Time and calendar)
- [Asking, tallying, and groups that overlap](13-data/g4-ch14-tally-marks-and-overlapping-groups.md) (Data)
- [Thousands with blocks](14-number-models/g4-ch04-thousands-with-blocks.md) (Number models)
- [Equal jumps and common landing places](14-number-models/g4-ch09-equal-jumps-and-common-landings.md) (Number models)

### Grade 5

- [Circles: centre, radius and diameter](01-2d-shapes/g3-ch05-circles-centre-and-radius.md) (2D shapes)
- [Four-sided shapes: kite, parallelogram, rhombus, rectangle and square](01-2d-shapes/g5-ch07-four-sided-shapes.md) (2D shapes)
- [The tangram: seven pieces of one square](01-2d-shapes/g5-ch07-tangram.md) (2D shapes)
- [Triangles by their sides: equilateral, isosceles and scalene](01-2d-shapes/g5-ch07-triangles-by-their-sides.md) (2D shapes)
- [The painted cube and cube frames](02-3d-shapes/g5-ch07-painted-cube-and-cube-frames.md) (3D shapes)
- [Solids with matching faces: icosahedron and dodecahedron](02-3d-shapes/g5-ch07-solids-with-matching-faces.md) (3D shapes)
- [Angles as turns](04-angles-and-turns/g5-ch03-angles-as-turns.md) (Angles and turns)
- [Weaving patterns and thread designs](05-patterns/g5-ch07-weaving-and-thread-designs.md) (Patterns)
- [Turn symmetry: shapes that look the same after turning](06-symmetry/g5-ch10-turn-symmetry.md) (Symmetry)
- [Maps and locations](08-maps-grids-directions/g5-ch14-maps-and-locations.md) (Maps, grids and directions)
- [Fractions on grids and strips: equal, bigger, more than a whole](09-fractions/g5-ch02-fractions-on-grids-and-strips.md) (Fractions)
- [Which shapes tessellate](10-area-and-perimeter/g5-ch07-which-shapes-tessellate.md) (Area and perimeter)
- [Area and perimeter on a grid](10-area-and-perimeter/g5-ch11-area-and-perimeter-on-a-grid.md) (Area and perimeter)
- [Reading a ruler: metres, centimetres and millimetres](11-measurement/g4-ch06-reading-a-ruler.md) (Measurement)
- [Long distances: kilometres and a railway route](11-measurement/g5-ch05-long-distances.md) (Measurement)
- [Reading scales: the dial, the jug, and where zero is](11-measurement/g5-ch08-reading-scales.md) (Measurement)
- [Seconds, and changing hours to minutes](12-time-and-calendar/g5-ch12-seconds-and-time-conversions.md) (Time and calendar)
- [Pictographs with a scale, and bar graphs](13-data/g5-ch15-pictographs-and-bar-graphs.md) (Data)
- [Equal jumps and common landing places](14-number-models/g4-ch09-equal-jumps-and-common-landings.md) (Number models)
- [Arrays: standing in rows, and the factors of a number](14-number-models/g5-ch13-arrays-and-factors.md) (Number models)

## Checking the numbers

You need a C++17 compiler such as g++.

```
cd verification
bash run_all.sh
```

Every line should print PASS.

## Contributing

Want to add a walkthrough or fix one? Read the [writing guide](WRITING-GUIDE.md) first. It describes the template, the accessibility rules, the copyright rules and how to verify numbers.

Feedback is especially welcome from blind and visually impaired learners, special educators and parents: which explanations worked, which did not, and at which age. Write to [ssugumar2001@gmail.com](mailto:ssugumar2001@gmail.com) or open an issue.

## Related project

[DSA Walkthroughs Without Pictures](https://github.com/SSugumar2/screen-reader-dsa-guides): data structures and algorithms explained in words, by the same author and method.

## License

This repository uses two licenses:

- **Code** in the `verification` folder: [MIT License](LICENSE).
- **Written materials**, every Markdown file: [CC BY 4.0](LICENSE-CONTENT.md). You may share and adapt them, including commercially, as long as you credit Sugumar S.

NCERT textbooks are the property of NCERT. This repository only refers to their chapters by name and number.
