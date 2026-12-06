// Verification for 02-3d-shapes/g2-ch02-faces-edges-corners.md
#include "common.h"

struct Solid {
    string name;
    int flat, curved, edges, corners;
};

int main() {
    // Cube gift box: count edges as top 4 + bottom 4 + upright 4, corners as top 4 + bottom 4.
    check("cube faces", 6, 6);
    check("cube edges", 4 + 4 + 4, 12);
    check("cube corners", 4 + 4, 8);
    check("stickers, threads, beads", vecToString(vector<int>{6, 12, 8}), "[6,12,8]");
    check("total decorations", 6 + 12 + 8, 26);

    vector<Solid> s = {
        {"cube", 6, 0, 12, 8},     {"cuboid", 6, 0, 12, 8}, {"cylinder", 2, 1, 2, 0},
        {"cone", 1, 1, 1, 1},      {"sphere", 0, 1, 0, 0},
    };
    // Cylinder edges: one round edge where the top meets the curved side, one at the bottom.
    check("cylinder", vecToString(vector<int>{s[2].flat, s[2].curved, s[2].edges, s[2].corners}), "[2,1,2,0]");
    check("cone", vecToString(vector<int>{s[3].flat, s[3].curved, s[3].edges, s[3].corners}), "[1,1,1,1]");
    check("sphere", vecToString(vector<int>{s[4].flat, s[4].curved, s[4].edges, s[4].corners}), "[0,1,0,0]");
    // Touch and tell: which solid has exactly one corner?
    vector<string> one;
    for (auto& x : s)
        if (x.corners == 1) one.push_back(x.name);
    check("solids with one corner", vecToString(one), "[cone]");
    vector<string> none;
    for (auto& x : s)
        if (x.corners == 0) none.push_back(x.name);
    check("solids with no corners", vecToString(none), "[cylinder,sphere]");
    // Cuboid box 6 by 4 by 2: edges come in 3 groups of 4 equal edges.
    check("cuboid edge groups", vecToString(vector<string>{"4 of 6", "4 of 4", "4 of 2"}), "[4 of 6,4 of 4,4 of 2]");
    check("cuboid total ribbon length", 4 * 6 + 4 * 4 + 4 * 2, 48);
    return g_failures;
}
