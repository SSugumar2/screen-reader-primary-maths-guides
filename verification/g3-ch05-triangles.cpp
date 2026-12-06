// Verification for 01-2d-shapes/g3-ch05-triangles.md
#include "common.h"

bool between(Dot p, Dot a, Dot b) {
    // p lies on the straight segment from a to b.
    int cross = (b.row - a.row) * (p.col - a.col) - (b.col - a.col) * (p.row - a.row);
    if (cross != 0) return false;
    return min(a.row, b.row) <= p.row && p.row <= max(a.row, b.row) && min(a.col, b.col) <= p.col &&
           p.col <= max(a.col, b.col);
}

int main() {
    // Triangle 1: corners (1,1), (1,4), (4,1).
    vector<Dot> t1 = {{1, 1}, {1, 4}, {4, 1}};
    check("T1 corners", vecToString(cornerKinds(t1)), "[square,less,less]");
    check("T1 top side", straightLength(t1[0], t1[1]), 3);
    check("T1 left side", straightLength(t1[2], t1[0]), 3);

    // Triangle 2: corners (1,3), (4,5), (4,1).
    vector<Dot> t2 = {{1, 3}, {4, 5}, {4, 1}};
    check("T2 corners", vecToString(cornerKinds(t2)), "[less,less,less]");
    check("T2 bottom side", straightLength(t2[1], t2[2]), 4);

    // Triangle 3: corners (2,3), (3,6), (3,1).
    vector<Dot> t3 = {{2, 3}, {3, 6}, {3, 1}};
    check("T3 corners", vecToString(cornerKinds(t3)), "[more,less,less]");
    check("T3 bottom side", straightLength(t3[1], t3[2]), 5);

    // Every triangle on a 5 by 5 dot grid: how many corners that are not "less"?
    int maxNotLess = 0;
    vector<Dot> all;
    for (int r = 1; r <= 5; r++)
        for (int c = 1; c <= 5; c++) all.push_back({r, c});
    int triangles = 0;
    for (size_t i = 0; i < all.size(); i++)
        for (size_t j = i + 1; j < all.size(); j++)
            for (size_t k = j + 1; k < all.size(); k++) {
                Dot a = all[i], b = all[j], c = all[k];
                int cross = (b.row - a.row) * (c.col - a.col) - (b.col - a.col) * (c.row - a.row);
                if (cross == 0) continue;
                triangles++;
                int notLess = 0;
                for (auto& s : cornerKinds({a, b, c}))
                    if (s != "less") notLess++;
                maxNotLess = max(maxNotLess, notLess);
            }
    check("triangles on 5 by 5 grid checked", triangles > 0, true);
    check("most corners that are square or more, in any triangle", maxNotLess, 1);

    // Triangles from dots on a circle: choose 3 of n dots.
    auto choose3 = [](int n) { return n * (n - 1) * (n - 2) / 6; };
    check("4 dots on a circle", choose3(4), 4);
    check("5 dots on a circle (check yourself)", choose3(5), 10);

    // Triangles in a square with both diagonals drawn.
    // Points: corners (1,1), (1,3), (3,3), (3,1) and centre (2,2).
    vector<Dot> pts = {{1, 1}, {1, 3}, {3, 3}, {3, 1}, {2, 2}};
    vector<pair<Dot, Dot>> lines = {
        {{1, 1}, {1, 3}}, {{1, 3}, {3, 3}}, {{3, 3}, {3, 1}}, {{3, 1}, {1, 1}},  // the four sides
        {{1, 1}, {3, 3}}, {{1, 3}, {3, 1}},                                      // the two diagonals
    };
    auto drawn = [&](Dot a, Dot b) {
        for (auto& [p, q] : lines)
            if (between(a, p, q) && between(b, p, q)) return true;
        return false;
    };
    int small = 0, big = 0;
    for (int i = 0; i < 5; i++)
        for (int j = i + 1; j < 5; j++)
            for (int k = j + 1; k < 5; k++) {
                Dot a = pts[i], b = pts[j], c = pts[k];
                int cross = (b.row - a.row) * (c.col - a.col) - (b.col - a.col) * (c.row - a.row);
                if (cross == 0) continue;
                if (drawn(a, b) && drawn(b, c) && drawn(a, c)) {
                    bool usesCentre = (i == 4 || j == 4 || k == 4);
                    if (usesCentre) small++;
                    else big++;
                }
            }
    check("small triangles meeting at the centre", small, 4);
    check("big triangles, half the square each", big, 4);
    check("all triangles in the figure", small + big, 8);

    // Check yourself: corners (1,2), (3,4), (3,1).
    check("check yourself corners", vecToString(cornerKinds({{1, 1}, {3, 4}, {3, 1}})), "[less,less,square]");
    return g_failures;
}
