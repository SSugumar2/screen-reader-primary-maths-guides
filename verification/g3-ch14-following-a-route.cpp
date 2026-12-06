// Verification for 08-maps-grids-directions/g3-ch14-following-a-route.md
#include "common.h"

int main() {
    // The fair is a grid of lanes. The gate is at crossing (6, 1). North is up the map.
    Walker w{6, 1, 0};
    vector<string> legs;
    w.forward(3);
    legs.push_back(headingName(w.heading));
    check("after 3 blocks", w.where(), "(3 1) facing north");
    w.turnRight();
    w.forward(2);
    legs.push_back(headingName(w.heading));
    check("after right and 2 blocks", w.where(), "(3 3) facing east");
    w.turnLeft();
    w.forward(1);
    legs.push_back(headingName(w.heading));
    check("chaupal", w.where(), "(2 3) facing north");
    check("compass directions of the legs", vecToString(legs), "[north,east,north]");
    check("blocks walked", 3 + 2 + 1, 6);

    // The way back: turn round, walk the legs in reverse order, swapping left and right.
    w.turnAround();
    w.forward(1);
    w.turnRight();
    w.forward(2);
    w.turnLeft();
    w.forward(3);
    check("back at the gate", w.where(), "(6 1) facing south");

    // The same word "left" in different places points different ways.
    Walker a{0, 0, 0};
    a.turnLeft();
    check("facing north, left is", headingName(a.heading), "west");
    Walker b{0, 0, 2};
    b.turnLeft();
    check("facing south, left is", headingName(b.heading), "east");

    // Check yourself: from the gate, "walk 2 blocks, turn right, walk 1 block".
    Walker q{6, 1, 0};
    q.forward(2);
    q.turnRight();
    q.forward(1);
    check("check yourself end", q.where(), "(4 2) facing east");
    // Way back from there: turn round, walk 1, turn left, walk 2.
    q.turnAround();
    q.forward(1);
    q.turnLeft();
    q.forward(2);
    check("check yourself back", q.where(), "(6 1) facing south");
    return g_failures;
}
