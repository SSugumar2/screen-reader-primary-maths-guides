# Circles: centre, radius and diameter

- **Grade**: 3, with Grade 4 and Grade 5 words added
- **Area**: 2D shapes
- **Grid**: dot grid
- **Prerequisites**: [Corners, straight edges and curved edges](g2-ch04-corners-straight-and-curved-edges.md), [The grid language](../00-foundations/02-the-grid-language.md)
- **Verification**: [g3-ch05-circles-centre-and-radius.cpp](../verification/g3-ch05-circles-centre-and-radius.cpp)

## The idea in plain words

A circle has one special point inside it, the **centre**, and every point on its edge is exactly the same distance from the centre. That distance is the **radius** (the Grade 4 word). A straight line across the circle that passes through the centre is a **diameter** (the Grade 5 word). It is the longest straight line that fits inside the circle, and it is twice the radius.

Folding a paper circle in half always makes a crease along a diameter. Folding it in half a second way makes a second crease, and the two creases cross at the centre.

## The object we will explore

A circle on a 7 by 7 dot grid.

- Its centre is at dot (4, 4), the middle dot of the grid.
- Its radius is 3 units.
- It passes through exactly 4 dots of the grid: dot (1, 4), 3 units straight up from the centre; dot (4, 7), 3 units straight right; dot (7, 4), 3 units straight down; and dot (4, 1), 3 units straight left.
- Between those 4 dots, the edge curves smoothly, passing between the other dots without touching them.

Later we use a bigger circle: centre at dot (6, 6) on an 11 by 11 grid, radius 5 units.

## Exploration

### Part 1: folding to find the centre

1. **Fold the paper circle in half, from left to right,** so the left edge lands exactly on the right edge. Unfold. The crease runs straight down column 4, from dot (1, 4) at the top to dot (7, 4) at the bottom. It is 6 units long.
2. **Fold it in half again, top to bottom.** Unfold. This crease runs straight across row 4, from dot (4, 1) to dot (4, 7). It is also 6 units long.
3. **Where do the creases meet?** At dot (4, 4). That is the centre. Any two different folds in half will cross at the same point, so folding is a sure way to find the centre of any paper circle.

### Part 2: every edge point is the same distance from the centre

4. **From the centre, go straight up.** After 3 units you reach the edge at dot (1, 4).
5. **From the centre, go straight right, down and left.** Each time, after 3 units you reach the edge, at dot (4, 7), dot (7, 4) and dot (4, 1).
6. **And in every other direction too.** Whichever way you go from the centre, you reach the edge after exactly 3 units. That is what makes it a circle. The 3 units is the **radius**.
7. **A circle game.** Children stand round a peg in the ground, each holding the same length of rope tied to the peg, pulled tight. Wherever each child stands, they are the same distance from the peg. Together they stand on a circle, and the peg is its centre.

### Part 3: the longest line across

8. **The two creases are diameters.** Each goes from the edge, through the centre, to the edge on the other side: 3 units to the centre and 3 more beyond it, 6 units in all. A diameter is always **twice the radius**.
9. **Try a line that misses the centre.** Join dot (1, 4), at the top, straight to dot (4, 7), on the right. This line cuts across the top-right part of the circle. It is longer than 4 units but shorter than 5 units, so it is clearly shorter than the 6-unit diameter.
10. **Why the diameter is longest.** A line across the circle that misses the centre cuts off only a slice of the circle. The further it is from the centre, the shorter it gets, until at the very edge it is just a point. The longest line across is the one through the middle.

### Part 4: drawing a circle on dot paper

11. **A radius of 3 gives only 4 dots.** On a square dot grid, only the 4 dots straight up, down, left and right of the centre are exactly 3 units away. The rest of the circle has to be drawn freehand between them.
12. **A radius of 5 gives 12 dots.** Take the bigger circle, centre dot (6, 6), radius 5. Besides the 4 dots straight up, down, left and right, there are 8 more dots exactly 5 units away. Dot (2, 9) is one of them: from the centre, 4 rows up and 3 columns right. Dot (3, 10) is another: 3 rows up and 4 columns right. Each of the 8 is reached by moving 3 one way and 4 the other way. With 12 dots to join, the circle is much easier to draw.

## The most important idea

Every point on a circle is the same distance from its centre; that distance is the radius, and a line through the centre from edge to edge is a diameter, twice as long.

## Mental model to keep

**As a picture.** A circle is the path of the end of a rope tied to a peg, pulled tight and walked all the way round. The peg is the centre, the rope is the radius, and two ropes pulled in opposite directions make a diameter.

**As a rule, without a picture.** A circle is described by two facts: where its centre is, and how long its radius is. Every other fact follows: the diameter is twice the radius; a fold in half lies along a diameter; two folds cross at the centre.

**Why a wheel rolls smoothly.** The axle is at the centre, and every point of the rim is the same distance from it. Whichever point of the rim touches the road, the axle stays at the same height.

## If you get confused, explore it by touch

- Trace round a steel plate or a bangle on paper, cut it out, and fold it in half twice. Run a fingertip along both creases to find where they cross.
- Tie a string to a pin pushed into a piece of card or a soft board. Hold a pencil at the other end and walk it round with the string kept tight. Then feel the pencil line: it comes back to where it started without any corner.
- Lay the string from the pin to the edge in different directions. It reaches the edge every time without any slack and without stretching.

## Check yourself

1. A circle has a radius of 4 units. How long is its diameter?
2. A circle's centre is at dot (5, 5) on a dot grid, and its radius is 4. Which dots of the grid does it pass through?
3. A paper circle is folded in half three different ways. Where do all three creases meet?

### Answers

1. 8 units, twice the radius.
2. Only 4 dots: dot (1, 5), dot (5, 9), dot (9, 5) and dot (5, 1), straight up, right, down and left of the centre.
3. At the centre. Every fold in half passes through the centre.

## NCERT reference

Grade 3, Maths Mela, Chapter 5, "Fun with Shapes": the section on circles and finding the centre by folding. Grade 4, Maths Mela, Chapter 1, "Shapes Around Us": points at an equal distance from a centre, and the radius. Grade 5, Maths Mela, Chapter 7, "Shapes and Patterns": the diameter. The examples in this walkthrough are our own.
