// Verification for 08-maps-grids-directions/g2-ch09-left-right-and-directions.md
#include "common.h"

int main() {
    // Facing the rising sun.
    check("facing the sunrise", headingName(1), "east");
    check("left hand", headingName(1 - 1), "north");
    check("right hand", headingName(1 + 1), "south");
    check("behind", headingName(1 + 2), "west");

    // The blindfold game. Classroom: 5 rows by 4 columns of floor squares, blackboard along row 1 (north wall).
    // The child starts at the last bench, square (5, 1), facing north.
    Walker w{5, 1, 0};
    w.forward(3);
    check("after straight 3", w.where(), "(2 1) facing north");
    w.turnRight();
    check("after turning right", w.where(), "(2 1) facing east");
    w.forward(2);
    check("after straight 2", w.where(), "(2 3) facing east");
    w.turnLeft();
    w.forward(1);
    check("at the blackboard", w.where(), "(1 3) facing north");

    // The classroom seating plan: 3 rows of 3 desks, row 1 nearest the blackboard on the north wall.
    map<string, pair<int, int>> desk = {{"Anil", {1, 1}}, {"Nitin", {1, 2}}, {"Anjali", {1, 3}},
                                        {"Sarah", {2, 1}}, {"Haneet", {2, 2}}, {"Hiti", {2, 3}},
                                        {"Mira", {3, 1}},  {"Ali", {3, 2}},    {"Daneen", {3, 3}}};
    auto dir = [&](const string& a, const string& b) {  // direction of a from b, for neighbours in a line
        int dr = desk[a].first - desk[b].first, dc = desk[a].second - desk[b].second;
        string s;
        if (dr < 0) s += "north";
        if (dr > 0) s += "south";
        if (dc > 0) s += "east";
        if (dc < 0) s += "west";
        return s;
    };
    check("Haneet from Sarah", dir("Haneet", "Sarah"), "east");
    check("Nitin from Haneet", dir("Nitin", "Haneet"), "north");
    check("Ali from Haneet", dir("Ali", "Haneet"), "south");
    check("Mira from Daneen", dir("Mira", "Daneen"), "west");
    // Mira to the blackboard: north 3 squares out of row 3 to the wall (rows 3 -> 0 counts the gaps to the wall), say 2 desks then the board.
    check("desks between Mira and the board", desk["Mira"].first - 1, 2);
    // Check yourself.
    check("Hiti from Haneet", dir("Hiti", "Haneet"), "east");
    check("Anil from Sarah", dir("Anil", "Sarah"), "north");
    check("facing west, right hand", headingName(3 + 1), "north");
    return g_failures;
}
