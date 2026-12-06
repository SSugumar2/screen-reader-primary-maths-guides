// Verification for 01-2d-shapes/g4-ch01-firm-and-wobbly-shapes.md
#include "common.h"

int crossOf(Dot a, Dot b, Dot c) {
    return (b.row - a.row) * (c.col - a.col) - (b.col - a.col) * (c.row - a.row);
}

// Do segments ab and cd cross each other (touching at a shared end does not count)?
bool segmentsCross(Dot a, Dot b, Dot c, Dot d) {
    long d1 = crossOf(c, d, a), d2 = crossOf(c, d, b), d3 = crossOf(a, b, c), d4 = crossOf(a, b, d);
    return ((d1 > 0 && d2 < 0) || (d1 < 0 && d2 > 0)) && ((d3 > 0 && d4 < 0) || (d3 < 0 && d4 > 0));
}

int main() {
    // The square frame: 4 sticks of 5 units, corners (1,1), (1,6), (6,6), (6,1).
    vector<Dot> sq = {{1, 1}, {1, 6}, {6, 6}, {6, 1}};
    check("square sides squared", vecToString(sideSquares(sq)), "[25,25,25,25]");
    check("square corners", vecToString(cornerKinds(sq)), "[square,square,square,square]");

    // Pushed: corners (1,1), (1,6), (5,9), (5,4). Each slanted stick moves 4 rows and 3 columns.
    vector<Dot> pushed = {{1, 1}, {1, 6}, {5, 9}, {5, 4}};
    check("pushed sides squared (still 5 each)", vecToString(sideSquares(pushed)), "[25,25,25,25]");
    check("3 times 3 plus 4 times 4", 3 * 3 + 4 * 4, 25);
    check("pushed corners", vecToString(cornerKinds(pushed)), "[less,more,less,more]");
    // Opposite corners are the same size; neighbouring corners together make two square corners.
    double a0 = cornerSize(pushed[3], pushed[0], pushed[1]);
    double a1 = cornerSize(pushed[0], pushed[1], pushed[2]);
    double a2 = cornerSize(pushed[1], pushed[2], pushed[3]);
    check("opposite corners equal", sameSize(a0, a2), true);
    check("neighbours add to two square corners", sameSize(a0 + a1, 180.0), true);

    // The triangle frame: sticks of 3, 4 and 5 units. Corners (1,1), (1,5), (4,1).
    vector<Dot> tri = {{1, 1}, {1, 5}, {4, 1}};
    check("triangle sides squared", vecToString(sideSquares(tri)), "[16,25,9]");
    check("triangle corners", vecToString(cornerKinds(tri)), "[square,less,less]");

    // Every triangle on a 6 by 6 dot grid with sides 3, 4 and 5 has the same corners:
    // one square corner and two "less" corners, of the same two sizes.
    vector<Dot> all;
    for (int r = 1; r <= 6; r++)
        for (int c = 1; c <= 6; c++) all.push_back({r, c});
    int found = 0, sameShape = 0;
    double refSmall = cornerSize({4, 1}, {1, 5}, {1, 1});  // corner at (1,5), opposite the 3 stick
    for (auto& a : all)
        for (auto& b : all)
            for (auto& c : all) {
                if (dist2(a, b) != 9 || dist2(b, c) != 16 || dist2(c, a) != 25) continue;
                found++;
                // corner opposite the 3-unit stick is at c
                if (sameSize(cornerSize(a, c, b), refSmall)) sameShape++;
            }
    check("3-4-5 triangles found on 6 by 6 grid", found > 1, true);
    check("all of them have the same corners", sameShape == found, true);

    // Right angles in 4-sided shapes on a 4 by 4 dot grid.
    vector<Dot> g;
    for (int r = 1; r <= 4; r++)
        for (int c = 1; c <= 4; c++) g.push_back({r, c});
    set<int> possible;
    int n = g.size();
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            for (int k = 0; k < n; k++)
                for (int l = 0; l < n; l++) {
                    if (set<int>{i, j, k, l}.size() < 4) continue;
                    vector<Dot> q = {g[i], g[j], g[k], g[l]};
                    bool ok = true;
                    for (int t = 0; t < 4; t++)
                        if (crossOf(q[t], q[(t + 1) % 4], q[(t + 2) % 4]) == 0) ok = false;
                    if (segmentsCross(q[0], q[1], q[2], q[3]) || segmentsCross(q[1], q[2], q[3], q[0])) ok = false;
                    if (!ok) continue;
                    int rights = 0;
                    for (auto& s : cornerKinds(q))
                        if (s == "square") rights++;
                    possible.insert(rights);
                }
    check("possible numbers of right angles in a 4-sided shape", vecToString(vector<int>(possible.begin(), possible.end())),
          "[0,1,2,4]");

    // Examples used in the walkthrough.
    check("example with 1 right angle", vecToString(cornerKinds({{1, 1}, {1, 3}, {4, 4}, {3, 1}})),
          "[square,more,less,more]");
    check("example with 2 right angles", vecToString(cornerKinds({{1, 1}, {1, 3}, {3, 4}, {3, 1}})),
          "[square,more,less,square]");
    check("example with 0 right angles", vecToString(cornerKinds({{1, 2}, {1, 4}, {3, 3}, {3, 1}})),
          "[more,less,more,less]");
    // A square turned on its corner: corners (1,2), (2,4), (4,3), (3,1).
    vector<Dot> tilted = {{1, 2}, {2, 4}, {4, 3}, {3, 1}};
    check("tilted square corners", vecToString(cornerKinds(tilted)), "[square,square,square,square]");
    check("tilted square sides squared", vecToString(sideSquares(tilted)), "[5,5,5,5]");
    return g_failures;
}
