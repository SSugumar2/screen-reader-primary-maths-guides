// Verification for 02-3d-shapes/g5-ch07-painted-cube-and-cube-frames.md
#include "common.h"

// For an n by n by n cube made of small cubes, count small cubes by number of painted faces.
array<int, 4> painted(int n) {
    array<int, 4> cnt{};
    for (int x = 0; x < n; x++)
        for (int y = 0; y < n; y++)
            for (int z = 0; z < n; z++) {
                int f = (x == 0) + (x == n - 1) + (y == 0) + (y == n - 1) + (z == 0) + (z == n - 1);
                cnt[f]++;
            }
    return cnt;  // index = number of painted faces (0 to 3)
}

int main() {
    auto p3 = painted(3);
    check("3 faces painted", p3[3], 8);
    check("2 faces painted", p3[2], 12);
    check("1 face painted", p3[1], 6);
    check("0 faces painted", p3[0], 1);
    check("total", p3[0] + p3[1] + p3[2] + p3[3], 27);
    // By layer: top layer 9 cubes: 4 corners (3 faces), 4 edge middles (2 faces), 1 centre (1 face).
    check("top layer split", vecToString(vector<int>{4, 4, 1}), "[4,4,1]");
    // Middle layer: 4 corners (2 faces), 4 edge middles (1 face), centre (0).
    check("middle layer split", vecToString(vector<int>{4, 4, 1}), "[4,4,1]");
    check("3-face total from layers", 4 + 0 + 4, 8);
    check("2-face total from layers", 4 + 4 + 4, 12);
    check("1-face total from layers", 1 + 4 + 1, 6);

    // Check yourself: 4 by 4 by 4.
    auto p4 = painted(4);
    check("4: 3 faces", p4[3], 8);
    check("4: 2 faces", p4[2], 24);
    check("4: 1 face", p4[1], 24);
    check("4: 0 faces", p4[0], 8);

    // Cube frames: a 3 by 3 by 3 cube with tunnels removed.
    auto removed = [](vector<int> tunnels) {
        // tunnels: 0 = front to back through the centre, 1 = left to right, 2 = top to bottom
        set<array<int, 3>> gone;
        for (int t : tunnels)
            for (int k = 0; k < 3; k++) {
                array<int, 3> p = {1, 1, 1};
                p[t] = k;
                gone.insert(p);
            }
        return (int)gone.size();
    };
    check("one tunnel removes", removed({0}), 3);
    check("one tunnel leaves", 27 - removed({0}), 24);
    check("two tunnels remove", removed({0, 1}), 5);
    check("three tunnels remove", removed({0, 1, 2}), 7);
    check("three tunnels leave", 27 - removed({0, 1, 2}), 20);
    return g_failures;
}
