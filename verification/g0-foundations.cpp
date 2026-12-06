// Verification for the numbers used in 00-foundations.
#include "common.h"

int main() {
    // 02-the-grid-language.md
    // A row of 5 dots has 4 gaps, so a side from dot (1,1) to dot (1,5) is 4 units.
    check("side (1,1) to (1,5)", straightLength({1, 1}, {1, 5}), 4);
    check("dots on that side", 5, 4 + 1);
    // Rectangle with corners at dots (1,1), (1,5), (3,5), (3,1): 2 rows of 4 squares.
    check("squares inside", area(rectangle(2, 4)), 8);
    check("boundary walk", perimeter(rectangle(2, 4)), 12);
    // The 3 by 3 example grid: the middle square is (2,2), it has 4 side neighbours.
    int nb = 0;
    int dr[] = {-1, 1, 0, 0}, dc[] = {0, 0, -1, 1};
    for (int i = 0; i < 4; i++) {
        int r = 2 + dr[i], c = 2 + dc[i];
        if (r >= 1 && r <= 3 && c >= 1 && c <= 3) nb++;
    }
    check("neighbours of (2,2) in 3 by 3", nb, 4);
    // Corner square (1,1) has 2 side neighbours.
    nb = 0;
    for (int i = 0; i < 4; i++) {
        int r = 1 + dr[i], c = 1 + dc[i];
        if (r >= 1 && r <= 3 && c >= 1 && c <= 3) nb++;
    }
    check("neighbours of (1,1) in 3 by 3", nb, 2);

    // 03-describing-shapes.md: a cube has 6 faces, 12 edges, 8 corners.
    int F = 6, E = 12, V = 8;
    check("cube faces + corners - edges", F + V - E, 2);
    // Cuboid box 3 by 2 by 1: faces come in 3 matching pairs.
    check("cuboid face pairs", vecToString(vector<string>{"3 by 2", "3 by 1", "2 by 1"}), "[3 by 2,3 by 1,2 by 1]");
    // Triangle with corners at dots (1,1), (1,4), (3,1).
    check("triangle corner at (1,1)", cornerKind({3, 1}, {1, 1}, {1, 4}), "square");
    check("triangle corner at (1,4)", cornerKind({1, 1}, {1, 4}, {3, 1}), "less");
    check("triangle corner at (3,1)", cornerKind({1, 4}, {3, 1}, {1, 1}), "less");
    check("triangle top side", straightLength({1, 1}, {1, 4}), 3);
    check("triangle left side", straightLength({1, 1}, {3, 1}), 2);

    // 04-pictures-and-graphs-as-lists.md: the picture graph example.
    vector<pair<string, int>> fav = {{"mango", 6}, {"banana", 3}, {"guava", 4}};
    int tot = 0, best = 0;
    string bestName;
    for (auto& [n, v] : fav) {
        tot += v;
        if (v > best) best = v, bestName = n;
    }
    check("picture graph total", tot, 13);
    check("picture graph most", bestName, "mango");
    check("mango minus banana", 6 - 3, 3);
    // Each picture stands for 2 children: mango has 6 children, so 3 pictures.
    check("pictures for mango at 2 each", 6 / 2, 3);
    // Clock: hour hand on 3, minute hand on 12 is 3 o'clock; hands make a square corner.
    // Minute hand on 6 means 30 minutes past.
    check("minute hand on 6 means minutes", 6 * 5, 30);
    check("hand on 3 vs 12, twelfths of a turn apart", 3 - 0, 3);
    return g_failures;
}
