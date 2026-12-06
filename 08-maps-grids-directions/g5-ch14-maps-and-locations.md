# Maps and locations

- **Grade**: 5
- **Area**: Maps, grids and directions
- **Grid**: square grids with north at the top; a metro map as two lists of stations
- **Prerequisites**: [Left, right and the four directions](g2-ch09-left-right-and-directions.md), [Following a route](g3-ch14-following-a-route.md), [Grid games](g4-ch02-grid-games-and-treasure-hunt.md)
- **Verification**: [g5-ch14-maps-and-locations.cpp](../verification/g5-ch14-maps-and-locations.cpp)

## The idea in plain words

A map is a picture of a place seen from above, drawn smaller, with north marked. With a map you can say where things are compared with each other using north, south, east and west, and you can plan a route and say which way you will be travelling on each part of it.

Some maps, such as a metro map, do not show distances or shapes at all. They show only which stations come one after another and where lines meet. Such a map is really a set of lists, and it can be read as lists.

## The object we will explore

**Your own room**, with you standing in the middle, facing north. The window is on the north wall, in front of you. The cupboard is against the west wall, on your left. The bed is against the east wall, on your right. The door is in the south wall, behind you.

**A bird-watching camp**, on a grid of 3 rows and 3 columns, north at the top. A lake fills the middle square, (2, 2). Four tents stand on the squares directly north, south, east and west of it: (1, 2), (3, 2), (2, 3) and (2, 1).

**An ant's grid**, with squares 1 centimetre wide. The ant starts at square (4, 1) and can move only north, south, east or west along the lines.

**A metro map with two lines.**

- Yellow Line: Fort, Lake, Market, Central, Garden.
- Blue Line: Museum, Central, Zoo, Court.

The two lines meet at Central, where passengers can change trains.

## Exploration

### Part 1: your room

1. **Stand in the middle of the room, facing the window.** You face north. The cupboard on your left is to the **west** of you; the bed on your right is to the **east**; the door behind you is to the **south**.
2. **Now walk to the bed and stand beside it.** The cupboard is still to the west, but now it is far away across the room. Directions are always "from" somewhere. From the bed, the cupboard is to the west; from the cupboard, the bed is to the east.

### Part 2: the camp

3. **Read the clues one at a time.**
   - The green tent is north of the lake: (1, 2).
   - The blue tent is on the other side of the lake from the green tent: south of the lake, (3, 2). From the green tent, the blue tent is directly south.
   - The yellow tent is east of the lake: (2, 3).
   - The red tent is the one left: west of the lake, (2, 1).
4. **Between directions.** A square at (1, 3), up and to the right of the lake, is both north and east of it: **north-east**.

### Part 3: the bus route

5. **The bus leaves the parking area heading north.** It drives 2 blocks.
6. **It turns right.** Facing north, right is east. It now drives **east** for 3 blocks along the road to Stop 1.
7. **It turns left.** Facing east, left is north. It now drives **north** again, to Stop 2.
8. **The map and the driver use different words.** The driver says "right" and "left". The map says "east" and "north". The link is which way the bus faced before each turn.

### Part 4: the ant

9. **To the laddoos:** 2 cm east, along row 4, to square (4, 3).
10. **To the apple, at square (1, 4):** 3 cm north, then 3 cm east. Or 3 cm east, then 3 cm north. Or any mix of 3 north and 3 east moves. Every one of these routes is 6 cm long, the shortest possible.

### Part 5: the metro

11. **From Lake to Zoo.** Lake is on the Yellow Line; Zoo is on the Blue Line. They are not on the same line, so the trip needs a change at Central, where the lines meet.
12. **Leg 1, Yellow Line**, from Lake to Central: through Market, arriving at Central. **2 stops.**
13. **Leg 2, Blue Line**, from Central to Zoo: **1 stop.**
14. **Total: 3 stops**, with 1 change of train.
15. **Reading the lists.** A metro map can be read without any picture: each line is a list of stations in order, and the stations that appear in two lists are where you change.

## The most important idea

Directions on a map are always from one place to another, and fixed to north; left and right on a route depend on which way you face; and a metro map is a set of lists joined at the stations they share.

## Mental model to keep

**As a picture.** Stand in the middle of the map with north in front of you. Every place is somewhere around you: in front, behind, left or right, or in between.

**As a rule, without a picture.** For a grid map: a smaller row number is north, a larger is south; a larger column number is east, a smaller is west. For a route: keep track of facing. For a metro map: count stations along each list, and add a change wherever you move from one list to another.

## If you get confused, explore it by touch

- Stand in the middle of your own room and name what is to the north, south, east and west of you. Then stand somewhere else and name them again.
- Make the camp from a bowl of water for the lake and four small boxes for the tents, on a tray with a raised mark on the north edge.
- Make the metro from two strings with beads for stations, the two strings knotted together at the Central bead. Count beads with your fingers from one station to another.

## Check yourself

1. In the room, you stand beside the cupboard. In which direction is the bed?
2. How many stops is it from Fort to Court, and how many changes?
3. How many stops from Museum to Garden?

### Answers

1. East.
2. Fort to Central on the Yellow Line is 3 stops. Central to Court on the Blue Line is 2 stops. 5 stops in all, with 1 change, at Central.
3. Museum to Central on the Blue Line is 1 stop; Central to Garden on the Yellow Line is 1 stop. 2 stops, with 1 change.

## NCERT reference

Grade 5, Maths Mela, Chapter 14, "Maps and Locations": the sections on finding directions by facing the rising sun, bird watching, the map of a room, the bus route, the metro map, and the anthill in the zoo. The examples in this walkthrough are our own.
