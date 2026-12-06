// Verification for 02-3d-shapes/g4-ch01-cube-towers.md
#include "common.h"

using Heights = vector<vector<int>>;
int total(const Heights& h) { int t = 0; for (auto& r : h) for (int x : r) t += x; return t; }
// Number of cubes in layer k (1 = bottom): stacks at least k tall.
int layer(const Heights& h, int k) { int t = 0; for (auto& r : h) for (int x : r) if (x >= k) t++; return t; }

int main() {
    // Tower A: a staircase, one row of stacks 1, 2, 3, 4 from left to right.
    Heights A = {{1, 2, 3, 4}};
    check("staircase total", total(A), 10);
    check("staircase running", vecToString(vector<int>{1, 1 + 2, 1 + 2 + 3, 1 + 2 + 3 + 4}), "[1,3,6,10]");
    check("staircase layers bottom to top", vecToString(vector<int>{layer(A, 1), layer(A, 2), layer(A, 3), layer(A, 4)}), "[4,3,2,1]");

    // Tower B: a stepped pyramid. Bottom layer 3 by 3, middle 2 by 2, top 1.
    // As stacks on a 3 by 3 floor (row 1 back):
    Heights B = {
        {1, 1, 1},
        {1, 2, 2},
        {1, 2, 3},
    };
    check("pyramid total", total(B), 14);
    check("pyramid layers", vecToString(vector<int>{layer(B, 1), layer(B, 2), layer(B, 3)}), "[9,4,1]");
    // Cubes you can see from directly above: one per stack.
    check("pyramid cubes seen from above", layer(B, 1), 9);
    // Cubes you cannot touch from outside: a cube is buried if it has a cube above it
    // and cubes on all four sides at its level. Only the bottom cube under stack (2,2) qualifies.
    int buried = 0;
    for (int r = 0; r < 3; r++)
        for (int c = 0; c < 3; c++)
            for (int k = 1; k <= B[r][c]; k++) {
                bool above = B[r][c] > k;
                auto has = [&](int rr, int cc) { return rr >= 0 && rr < 3 && cc >= 0 && cc < 3 && B[rr][cc] >= k; };
                if (above && has(r - 1, c) && has(r + 1, c) && has(r, c - 1) && has(r, c + 1)) buried++;
            }
    check("pyramid buried cubes", buried, 1);

    // Tower C: a solid block 2 by 2 floor, 3 tall.
    Heights C = {{3, 3}, {3, 3}};
    check("block total", total(C), 12);
    check("block layers times height", layer(C, 1) * 3, 12);

    // A 3 by 3 by 3 block has one cube hidden in the middle that cannot be seen from any side.
    check("3 by 3 by 3 total", 3 * 3 * 3, 27);
    check("3 by 3 by 3 hidden middle cube", 1 * 1 * 1, 1);

    // Check yourself.
    Heights Q = {{2, 1}, {3, 2}};
    check("check yourself total", total(Q), 8);
    check("check yourself layers", vecToString(vector<int>{layer(Q, 1), layer(Q, 2), layer(Q, 3)}), "[4,3,1]");
    check("block 3 by 2 floor, 2 tall", 3 * 2 * 2, 12);
    return g_failures;
}
