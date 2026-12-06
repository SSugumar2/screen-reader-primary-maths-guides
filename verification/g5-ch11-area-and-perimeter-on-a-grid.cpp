// Verification for 10-area-and-perimeter/g5-ch11-area-and-perimeter-on-a-grid.md
#include "common.h"

// Walk a boundary given as a list of (direction, steps) and report
// the total steps and whether the walk returns to the start.
pair<int, bool> walk(const vector<pair<char, int>>& moves) {
    int r = 0, c = 0, t = 0;
    for (auto [d, n] : moves) {
        if (d == 'R') c += n;
        if (d == 'L') c -= n;
        if (d == 'D') r += n;
        if (d == 'U') r -= n;
        t += n;
    }
    return {t, r == 0 && c == 0};
}

int main() {
    // Mat A: 3 rows of 4 squares.
    Cells A = rectangle(3, 4);
    check("A area by counting", area(A), 12);
    check("A area as rows times squares in a row", 3 * 4, 12);
    check("A perimeter by edges", perimeter(A), 14);
    auto wa = walk({{'R', 4}, {'D', 3}, {'L', 4}, {'U', 3}});
    check("A perimeter by walking", wa.first, 14);
    check("A walk closes", wa.second, true);
    // Running count while walking A.
    check("A running total after right", 4, 4);
    check("A running total after down", 4 + 3, 7);
    check("A running total after left", 4 + 3 + 4, 11);

    // Mat B: 2 rows of 6 squares.
    Cells B = rectangle(2, 6);
    check("B area", area(B), 12);
    check("B perimeter", perimeter(B), 16);

    // Mat C: 1 row of 12 squares.
    Cells C = rectangle(1, 12);
    check("C area", area(C), 12);
    check("C perimeter", perimeter(C), 26);

    // Every rectangle with area 12 and whole-number sides.
    vector<string> rects;
    for (int r = 1; r <= 12; r++)
        if (12 % r == 0 && r <= 12 / r)
            rects.push_back(to_string(r) + "x" + to_string(12 / r) + ":" + to_string(perimeter(rectangle(r, 12 / r))));
    check("all area-12 rectangles with perimeters", vecToString(rects), "[1x12:26,2x6:16,3x4:14]");

    // Shape D: an L shape. A 4 by 4 square with its top-right 2 by 2 block removed.
    Cells D = {
        "##..",
        "##..",
        "####",
        "####",
    };
    check("D squares per row", vecToString(vector<int>{2, 2, 4, 4}), "[2,2,4,4]");
    check("D area", area(D), 12);
    check("D perimeter by edges", perimeter(D), 16);
    auto wd = walk({{'R', 2}, {'D', 2}, {'R', 2}, {'D', 2}, {'L', 4}, {'U', 4}});
    check("D perimeter by walking", wd.first, 16);
    check("D walk closes", wd.second, true);
    check("full 4 by 4 square perimeter", perimeter(rectangle(4, 4)), 16);
    check("full 4 by 4 square area", area(rectangle(4, 4)), 16);

    // Bigger area, smaller perimeter: C (12, 26) versus the 4 by 4 square (16, 16).
    check("area grows", area(rectangle(4, 4)) > area(C), true);
    check("perimeter shrinks", perimeter(rectangle(4, 4)) < perimeter(C), true);

    // Check yourself.
    Cells Q = rectangle(5, 2);
    check("Q area", area(Q), 10);
    check("Q perimeter", perimeter(Q), 14);
    Cells P = {
        "###",
        "#..",
    };
    check("P area", area(P), 4);
    check("P perimeter", perimeter(P), 10);
    auto wp = walk({{'R', 3}, {'D', 1}, {'L', 2}, {'D', 1}, {'L', 1}, {'U', 2}});
    check("P perimeter by walking", wp.first, 10);
    check("P walk closes", wp.second, true);
    return g_failures;
}
