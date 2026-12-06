# Following a route, and finding the way back

- **Grade**: 3
- **Area**: Maps, grids and directions
- **Grid**: a grid of lanes; positions are the crossings where lanes meet, north at the top
- **Prerequisites**: [Left, right and the four directions](g2-ch09-left-right-and-directions.md)
- **Verification**: [g3-ch14-following-a-route.cpp](../verification/g3-ch14-following-a-route.cpp)

## The idea in plain words

A route is a list of instructions: walk so far, turn, walk so far, turn. Following it is like the blindfold game: every "left" or "right" depends on which way you are facing at that moment.

Coming back is not the same list read again. To return, you **turn round**, take the legs in **reverse order**, and **swap every left for a right** and every right for a left. This is one of the most useful ideas for any traveller, and especially for someone who walks by memory and touch rather than by sight.

## The object we will explore

**A fair laid out on lanes.** The lanes run north to south and east to west, crossing each other like the lines of a grid. Each crossing has a position (row, column), with row 1 at the north end. The **gate** is at crossing (6, 1), in the south-west corner of the fair.

**The route to the chaupal**, where the grandparents are waiting, given at the gate:

1. Enter facing north and walk 3 blocks.
2. Turn right and walk 2 blocks.
3. Turn left and walk 1 block. The chaupal is there.

A block is the walk from one crossing to the next.

## Exploration

### Part 1: following the route

1. **At the gate**, crossing (6, 1), facing north.
2. **Walk 3 blocks.** Row 6 to row 5, row 4, row 3. Now at crossing (3, 1), still facing north.
3. **Turn right.** Facing north, right is east. Now facing east, still at (3, 1).
4. **Walk 2 blocks.** Column 1 to column 2, column 3. Now at crossing (3, 3), facing east.
5. **Turn left.** Facing east, left is north. Now facing north.
6. **Walk 1 block.** Row 3 to row 2. **At the chaupal, crossing (2, 3), facing north.** 6 blocks walked in all.
7. **The legs as compass directions:** north, then east, then north. The route said "right" and then "left", but neither word is a compass direction. Each one only says which way to turn from where you are already facing.

### Part 2: the same word, different directions

8. **"Turn left" while facing north** makes you face west.
9. **"Turn left" while facing south** makes you face east, the opposite.
10. **So a route of lefts and rights only works from the starting direction given.** Start at the gate facing a different way, and the same instructions lead somewhere else.

### Part 3: the way back

11. **The way there was:** walk 3, turn right, walk 2, turn left, walk 1.
12. **To come back:** first **turn round**, so you face the way you came. Then take the legs from the last one to the first, and swap left and right:
    - Turn round. Walk 1 block. You are back at (3, 3), facing south.
    - Turn **right** (it was left on the way there). Facing south, right is west. Walk 2 blocks, to (3, 1).
    - Turn **left** (it was right on the way there). Facing west, left is south. Walk 3 blocks.
13. **At the gate**, crossing (6, 1), facing south, out of the fair.
14. **Why the swap?** Walking back along a lane is like walking in a mirror of the way there. A corner where you turned right going out is a corner where you turn left coming back.

### Part 4: landmarks

15. **A route is easier to remember with landmarks**: sounds, smells or things you can touch on the way. "Walk until you hear the music from the giant wheel, then turn right. The smell of hot jalebis is on your left. Turn left at the stall with the hanging bells." Landmarks also tell you if you have gone wrong, before you are lost.

## The most important idea

Left and right in a route depend on which way you are facing; to come back, turn round, reverse the order of the legs, and swap every left and right.

## Mental model to keep

**As a picture.** Unrolling a ball of string as you walk to the chaupal, then rolling it back up on the way back: the string retraces every corner in the opposite order.

**As a rule, without a picture.** Keep two things: where you are, and which way you face. Turning right moves the facing one step round north, east, south, west; turning left moves it one step back. Walking moves you along the way you face.

## If you get confused, explore it by touch

- Walk a real route in school or at home: from the classroom to the water tap, saying each turn aloud. Then walk back, saying the reversed and swapped instructions.
- Lay out lanes with string or tape on the floor in a grid. Walk the route with eyes closed, feeling each crossing with your feet.
- Make the route with a toy figure on a grid of raised lines, turning the figure each time to keep track of which way it faces.

## Check yourself

1. From the gate, facing north: walk 2 blocks, turn right, walk 1 block. Where are you, and which way do you face?
2. What are the instructions to get back to the gate from there?
3. Facing south, you turn left. Which way do you face now?

### Answers

1. At crossing (4, 2), facing east.
2. Turn round, walk 1 block, turn left, walk 2 blocks. You arrive at the gate facing south.
3. East.

## NCERT reference

Grade 3, Maths Mela, Chapter 14, "The Surajkund Fair": the sections on finding a stall from clues, reading the fair map, following a path of turns to the chaupal, giving directions to the ATM, and the maze. The examples in this walkthrough are our own.
