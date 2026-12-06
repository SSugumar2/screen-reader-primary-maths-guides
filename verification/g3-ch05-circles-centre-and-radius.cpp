// Verification for 01-2d-shapes/g3-ch05-circles-centre-and-radius.md
#include "common.h"

// All dots on a grid of the given size that are exactly r units from the centre.
vector<Dot> dotsOnCircle(Dot centre, int r, int size) {
    vector<Dot> out;
    for (int row = 1; row <= size; row++)
        for (int col = 1; col <= size; col++)
            if (dist2(centre, {row, col}) == r * r) out.push_back({row, col});
    return out;
}

string dotsToString(const vector<Dot>& v) {
    vector<string> s;
    for (auto& d : v) s.push_back("(" + to_string(d.row) + " " + to_string(d.col) + ")");
    return vecToString(s);
}

int main() {
    // Circle 1: centre (4,4), radius 3, on a 7 by 7 dot grid.
    Dot c1 = {4, 4};
    auto on1 = dotsOnCircle(c1, 3, 7);
    check("dots exactly 3 from centre", on1.size(), 4);
    check("which dots", dotsToString(on1), "[(1 4),(4 1),(4 7),(7 4)]");
    // Fold line across row 4, from (4,1) to (4,7), passes through the centre.
    check("across fold length", straightLength({4, 1}, {4, 7}), 6);
    check("down fold length", straightLength({1, 4}, {7, 4}), 6);
    check("diameter is twice the radius", 2 * 3, 6);
    // A straight line from (1,4) to (4,7) does not pass through the centre.
    int d2 = dist2({1, 4}, {4, 7});
    check("short line squared length", d2, 18);
    check("short line longer than 4", d2 > 16, true);
    check("short line shorter than 5", d2 < 25, true);
    check("short line shorter than the fold", d2 < 36, true);

    // Circle 2: centre (6,6), radius 5, on an 11 by 11 dot grid.
    auto on2 = dotsOnCircle({6, 6}, 5, 11);
    check("dots exactly 5 from centre", on2.size(), 12);
    // Going clockwise from the top: (1,6), (2,9), (3,10), (6,11), (9,10), (10,9), (11,6), ...
    check("(2 9) is 4 down and 3 right of the top dot (1 6)? from centre: 4 up, 3 right", dist2({6, 6}, {2, 9}), 25);
    check("(3 10) from centre: 3 up, 4 right", dist2({6, 6}, {3, 10}), 25);

    // Check yourself: radius 4.
    check("radius 4 diameter", 2 * 4, 8);
    check("dots exactly 4 from centre", dotsOnCircle({5, 5}, 4, 9).size(), 4);
    return g_failures;
}
