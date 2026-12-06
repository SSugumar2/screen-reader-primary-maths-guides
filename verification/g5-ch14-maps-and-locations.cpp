// Verification for 08-maps-grids-directions/g5-ch14-maps-and-locations.md
#include "common.h"

int main() {
    // The bird camp: a 3 by 3 grid, lake in the middle square (2,2), north up.
    // Tents at (1,2) north of the lake, (2,1) west, (2,3) east, (3,2) south.
    // Clues: green is north of the lake; blue is on the other side of the lake from green; yellow is east; red is the one left.
    auto from = [](pair<int, int> a, pair<int, int> b) {
        string s;
        if (a.first < b.first) s += "north";
        if (a.first > b.first) s += "south";
        if (a.second > b.second) s += "east";
        if (a.second < b.second) s += "west";
        return s;
    };
    pair<int, int> lake{2, 2};
    check("tent (1 2) from lake", from({1, 2}, lake), "north");
    check("tent (3 2) from lake", from({3, 2}, lake), "south");
    check("tent (2 3) from lake", from({2, 3}, lake), "east");
    check("tent (2 1) from lake", from({2, 1}, lake), "west");
    check("blue is opposite green across the lake", from({3, 2}, {1, 2}), "south");
    check("tent (1 3) from lake", from({1, 3}, lake), "northeast");

    // The room, standing in the centre: window north, cupboard west, bed east, table south-east.
    check("bed from cupboard", from({2, 3}, {2, 1}), "east");

    // The ant: 1 cm squares, starts at (4,1). Laddoos at (4,3): 2 cm east.
    Walker ant{4, 1, 1};
    ant.forward(2);
    check("laddoos", ant.where(), "(4 3) facing east");
    // Apple at (1,4): one route: 3 cm north, 3 cm east.
    Walker a2{4, 1, 0};
    a2.forward(3);
    a2.turnRight();
    a2.forward(3);
    check("apple route 1", a2.where(), "(1 4) facing east");
    check("apple shortest length", 3 + 3, 6);

    // Bus route: from the parking area, north, then right, then left.
    Walker bus{5, 1, 0};
    bus.forward(2);
    bus.turnRight();
    check("bus after right turn faces", headingName(bus.heading), "east");
    bus.forward(3);
    bus.turnLeft();
    check("bus after left turn faces", headingName(bus.heading), "north");

    // Metro: two lines as lists of stations, meeting at one interchange.
    vector<string> yellow = {"Fort", "Lake", "Market", "Central", "Garden"};
    vector<string> blue = {"Museum", "Central", "Zoo", "Court"};
    // From Lake to Zoo: Yellow from Lake to Central, change, Blue from Central to Zoo.
    auto pos = [](const vector<string>& l, const string& s) { return int(find(l.begin(), l.end(), s) - l.begin()); };
    int leg1 = abs(pos(yellow, "Central") - pos(yellow, "Lake"));
    int leg2 = abs(pos(blue, "Zoo") - pos(blue, "Central"));
    check("Lake to Central stops", leg1, 2);
    check("Central to Zoo stops", leg2, 1);
    check("total stops travelled", leg1 + leg2, 3);
    check("check yourself: Fort to Court", abs(pos(yellow, "Central") - pos(yellow, "Fort")) + abs(pos(blue, "Court") - pos(blue, "Central")), 5);
    check("check yourself: Museum to Garden", abs(pos(blue, "Central") - pos(blue, "Museum")) + abs(pos(yellow, "Garden") - pos(yellow, "Central")), 2);
    return g_failures;
}
