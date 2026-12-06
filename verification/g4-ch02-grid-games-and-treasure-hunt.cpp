// Verification for 08-maps-grids-directions/g4-ch02-grid-games-and-treasure-hunt.md
#include "common.h"

long long choose(int n, int k) {
    long long r = 1;
    for (int i = 1; i <= k; i++) r = r * (n - k + i) / i;
    return r;
}

int main() {
    // A 4 by 4 grid of floor squares. Rows from the top as in all our walkthroughs.
    // Objects: pencil (1,1), mango (1,2), orange (1,4), apple (2,2), bottle (3,2), ball (4,1), eraser (4,4).
    // Start square: the ball at (4,1), bottom-left. The treasure is the mango at (1,2).
    // Textbook numbering counts rows from the bottom: row r from the top is row 5 - r from the bottom.
    check("top row in textbook numbering", 5 - 1, 4);
    check("bottom row in textbook numbering", 5 - 4, 1);

    // Treasure hunt: from (4,1), Mini goes 3 right, then 2 up.
    Walker m{4, 1, 1};
    m.forward(3);
    check("after 3 right", m.where(), "(4 4) facing east");
    m.heading = 0;
    m.forward(2);
    check("after 2 up", m.where(), "(2 4) facing north");
    // Steps away from the treasure at (1,2): count rows and columns apart.
    auto steps = [](int r1, int c1, int r2, int c2) { return abs(r1 - r2) + abs(c1 - c2); };
    check("steps from start to treasure", steps(4, 1, 1, 2), 4);
    check("steps from (4 4) to treasure", steps(4, 4, 1, 2), 5);
    check("steps from (2 4) to treasure", steps(2, 4, 1, 2), 3);
    Walker m2{2, 4, 3};
    m2.forward(2);
    m2.heading = 0;
    m2.forward(1);
    check("2 left 1 up reaches the mango", m2.where(), "(1 2) facing north");
    // Shortest routes from start (4,1) to (2,3): 2 up and 2 right, in any order.
    check("shortest routes 2 up 2 right", choose(4, 2), 6);
    // All orders listed.
    vector<string> orders;
    string s = "RRUU";
    sort(s.begin(), s.end());
    do orders.push_back(s);
    while (next_permutation(s.begin(), s.end()));
    check("orders", vecToString(orders), "[RRUU,RURU,RUUR,URRU,URUR,UURR]");
    // Check yourself.
    check("routes 3 right 1 up", choose(4, 1), 4);
    check("steps from (3 1) to (1 4)", steps(3, 1, 1, 4), 5);
    return g_failures;
}
