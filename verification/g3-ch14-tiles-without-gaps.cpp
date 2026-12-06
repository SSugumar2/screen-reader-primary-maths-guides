// Verification for 10-area-and-perimeter/g3-ch14-tiles-without-gaps.md
#include "common.h"

int main() {
    // A garden path 2 squares wide and 6 squares long.
    int path = area(rectangle(2, 6));
    check("path squares", path, 12);
    check("square tiles", path, 12);
    check("long tiles (1 by 2)", path / 2, 6);
    check("triangle tiles (half squares)", path * 2, 24);
    // Round tiles of the same width: each leaves corners uncovered.
    double gapPerSquare = 1 - M_PI / 4;
    check("gap per square is about a fifth", gapPerSquare > 0.2 && gapPerSquare < 0.22, true);
    // An L-shaped path: 3 squares down, then 4 along the bottom, 1 wide, sharing the corner.
    Cells L = {"#...", "#...", "####"};
    check("L path squares", area(L), 6);
    check("long tiles on the L path", area(L) / 2, 3);
    // Floor with a repeating unit: a 4 by 4 floor of 2 by 2 blocks.
    check("blocks in a 4 by 4 floor", (4 / 2) * (4 / 2), 4);
    check("small tiles in the floor", 16, 16);
    // Check yourself.
    check("path 3 by 4 square tiles", area(rectangle(3, 4)), 12);
    check("path 3 by 4 long tiles", area(rectangle(3, 4)) / 2, 6);
    check("1 by 5 path with long tiles leaves", 5 % 2, 1);
    return g_failures;
}
