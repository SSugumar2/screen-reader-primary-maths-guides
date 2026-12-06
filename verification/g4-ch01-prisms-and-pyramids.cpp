// Verification for 02-3d-shapes/g4-ch01-prisms-and-pyramids.md
#include "common.h"

// A prism with an end face of n sides: 2 end faces and n rectangles round the side.
array<int, 3> prism(int n) { return {n + 2, 2 * n, 3 * n}; }      // faces, corners, edges
// A pyramid with a base of n sides: 1 base and n triangles meeting at the top.
array<int, 3> pyramid(int n) { return {n + 1, n + 1, 2 * n}; }

string fve(array<int, 3> a) { return to_string(a[0]) + " " + to_string(a[1]) + " " + to_string(a[2]); }

int main() {
    check("triangular prism F V E", fve(prism(3)), "5 6 9");
    check("cube (square prism) F V E", fve(prism(4)), "6 8 12");
    check("hexagonal prism F V E", fve(prism(6)), "8 12 18");
    check("triangular pyramid F V E", fve(pyramid(3)), "4 4 6");
    check("square pyramid F V E", fve(pyramid(4)), "5 5 8");
    check("pentagonal pyramid F V E", fve(pyramid(5)), "6 6 10");
    // Prism edges by groups: n round each end, n along the length.
    check("triangular prism edges 3+3+3", 3 + 3 + 3, 9);
    // Pyramid edges: n round the base, n up to the top.
    check("square pyramid edges 4+4", 4 + 4, 8);
    // Faces + corners - edges.
    bool all2 = true;
    for (int n = 3; n <= 8; n++) {
        auto p = prism(n), q = pyramid(n);
        if (p[0] + p[1] - p[2] != 2 || q[0] + q[1] - q[2] != 2) all2 = false;
    }
    check("F + V - E is 2 for prisms and pyramids from 3 to 8 sides", all2, true);
    check("cube 6 + 8 - 12", 6 + 8 - 12, 2);
    check("square pyramid 5 + 5 - 8", 5 + 5 - 8, 2);
    // Fewest flat faces a closed solid can have: a triangular pyramid.
    check("smallest pyramid faces", pyramid(3)[0], 4);
    check("smallest prism faces", prism(3)[0], 5);
    // Riddles.
    check("5 faces, 5 corners, 8 edges is the square pyramid", fve(pyramid(4)), "5 5 8");
    check("5 faces, 6 corners, 9 edges is the triangular prism", fve(prism(3)), "5 6 9");
    // Check yourself: pentagonal prism.
    check("pentagonal prism F V E", fve(prism(5)), "7 10 15");
    return g_failures;
}
