// Verification for 01-2d-shapes/g5-ch07-four-sided-shapes.md
#include "common.h"

struct Facts {
    bool oppositeSidesEqual, adjacentPairsEqual, allSidesEqual, allSquare, oppositeCornersEqual;
};

Facts facts(const vector<Dot>& q) {
    auto s = sideSquares(q);
    auto k = cornerKinds(q);
    double c[4];
    for (int i = 0; i < 4; i++) c[i] = cornerSize(q[(i + 3) % 4], q[i], q[(i + 1) % 4]);
    Facts f;
    f.oppositeSidesEqual = s[0] == s[2] && s[1] == s[3];
    // Kite: two pairs of neighbouring sides equal (sides 0 and 1, sides 2 and 3; or sides 1 and 2, sides 3 and 0).
    f.adjacentPairsEqual = (s[0] == s[1] && s[2] == s[3]) || (s[1] == s[2] && s[3] == s[0]);
    f.allSidesEqual = s[0] == s[1] && s[1] == s[2] && s[2] == s[3];
    f.allSquare = count(k.begin(), k.end(), "square") == 4;
    f.oppositeCornersEqual = sameSize(c[0], c[2]) && sameSize(c[1], c[3]);
    return f;
}

string name(const vector<Dot>& q) {
    Facts f = facts(q);
    if (f.allSquare && f.allSidesEqual) return "square";
    if (f.allSquare && f.oppositeSidesEqual) return "rectangle";
    if (f.allSidesEqual) return "rhombus";
    if (f.oppositeSidesEqual) return "parallelogram";
    if (f.adjacentPairsEqual) return "kite";
    return "other";
}

int main() {
    // Kite: corners (1,3), (3,5), (6,3), (3,1).
    vector<Dot> kite = {{1, 3}, {3, 5}, {6, 3}, {3, 1}};
    check("kite sides squared", vecToString(sideSquares(kite)), "[8,13,13,8]");
    check("kite corners", vecToString(cornerKinds(kite)), "[square,more,less,more]");
    check("kite side corners equal", sameSize(cornerSize(kite[0], kite[1], kite[2]), cornerSize(kite[2], kite[3], kite[0])), true);
    check("kite top and bottom corners differ", !sameSize(cornerSize(kite[3], kite[0], kite[1]), cornerSize(kite[1], kite[2], kite[3])), true);
    check("kite opposite sides equal?", facts(kite).oppositeSidesEqual, false);
    check("kite name", name(kite), "kite");

    // Parallelogram: corners (1,2), (1,6), (3,5), (3,1).
    vector<Dot> par = {{1, 2}, {1, 6}, {3, 5}, {3, 1}};
    check("parallelogram sides squared", vecToString(sideSquares(par)), "[16,5,16,5]");
    check("parallelogram corners", vecToString(cornerKinds(par)), "[more,less,more,less]");
    check("parallelogram opposite corners equal", facts(par).oppositeCornersEqual, true);
    check("parallelogram name", name(par), "parallelogram");

    // Rhombus: corners (1,1), (1,6), (5,9), (5,4).
    vector<Dot> rho = {{1, 1}, {1, 6}, {5, 9}, {5, 4}};
    check("rhombus sides squared", vecToString(sideSquares(rho)), "[25,25,25,25]");
    check("rhombus corners", vecToString(cornerKinds(rho)), "[less,more,less,more]");
    check("rhombus opposite corners equal", facts(rho).oppositeCornersEqual, true);
    check("rhombus is also a parallelogram", facts(rho).oppositeSidesEqual, true);
    check("rhombus is also a kite", facts(rho).adjacentPairsEqual, true);
    check("rhombus name", name(rho), "rhombus");

    // Rectangle and square from the Grade 3 walkthrough.
    vector<Dot> rect = {{1, 1}, {1, 6}, {3, 6}, {3, 1}};
    vector<Dot> sq = {{1, 1}, {1, 4}, {4, 4}, {4, 1}};
    check("rectangle name", name(rect), "rectangle");
    check("rectangle is also a parallelogram", facts(rect).oppositeSidesEqual, true);
    check("square name", name(sq), "square");
    check("square is also a rhombus", facts(sq).allSidesEqual, true);
    check("square is also a rectangle", facts(sq).allSquare, true);

    // Two diameters of a circle with centre (6,6) and radius 5.
    // Diameter 1: (1,6) to (11,6). Diameter 2: (3,2) to (9,10).
    check("end (3,2) is 5 from centre", dist2({6, 6}, {3, 2}), 25);
    check("end (9,10) is 5 from centre", dist2({6, 6}, {9, 10}), 25);
    // Join the four ends in order around the circle, clockwise from the top.
    vector<Dot> ends = {{1, 6}, {11, 6}, {3, 2}, {9, 10}};
    sort(ends.begin(), ends.end(), [](Dot a, Dot b) {
        // clockwise from the top, measured around (6,6) with rows going down
        double ta = atan2(a.col - 6, -(a.row - 6)), tb = atan2(b.col - 6, -(b.row - 6));
        if (ta < 0) ta += 2 * M_PI;
        if (tb < 0) tb += 2 * M_PI;
        return ta < tb;
    });
    string order;
    for (auto& d : ends) order += "(" + to_string(d.row) + " " + to_string(d.col) + ")";
    check("ends clockwise from the top", order, "(1 6)(9 10)(11 6)(3 2)");
    check("joined shape corners", vecToString(cornerKinds(ends)), "[square,square,square,square]");
    check("joined shape sides squared", vecToString(sideSquares(ends)), "[80,20,80,20]");
    check("joined shape name", name(ends), "rectangle");
    // With two diameters at a square corner to each other, the shape is a square.
    vector<Dot> ends2 = {{1, 6}, {6, 11}, {11, 6}, {6, 1}};
    check("square-corner diameters give", name(ends2), "square");

    // Check yourself shape: corners (1,2), (1,5), (4,4), (4,1).
    vector<Dot> q = {{1, 2}, {1, 5}, {4, 4}, {4, 1}};
    check("check yourself sides squared", vecToString(sideSquares(q)), "[9,10,9,10]");
    check("check yourself name", name(q), "parallelogram");
    return g_failures;
}
