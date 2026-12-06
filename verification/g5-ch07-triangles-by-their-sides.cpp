// Verification for 01-2d-shapes/g5-ch07-triangles-by-their-sides.md
#include "common.h"

// Corner opposite side a, in a triangle with sides a, b, c (degrees, for comparing only).
double opposite(double a, double b, double c) { return acos((b * b + c * c - a * a) / (2 * b * c)) * 180 / M_PI; }

string kindBySides(int a, int b, int c) {
    if (a == b && b == c) return "equilateral";
    if (a == b || b == c || a == c) return "isosceles";
    return "scalene";
}

int main() {
    // Stick triangles.
    check("4 4 4", kindBySides(4, 4, 4), "equilateral");
    check("5 5 3", kindBySides(5, 5, 3), "isosceles");
    check("4 5 6", kindBySides(4, 5, 6), "scalene");

    // Equilateral: all three corners the same size, all less than a square corner.
    double e = opposite(4, 4, 4);
    check("equilateral corners equal", sameSize(e, opposite(4, 4, 4)), true);
    check("equilateral corner less than square", e < 90, true);
    check("three equilateral corners make a straight line", sameSize(3 * e, 180), true);

    // Isosceles 5, 5, 3: the two corners at the ends of the 3 stick are equal.
    double atBase1 = opposite(5, 5, 3), atBase2 = opposite(5, 3, 5), top = opposite(3, 5, 5);
    check("isosceles base corners equal", sameSize(atBase1, atBase2), true);
    check("isosceles top corner is the smallest", top < atBase1, true);
    check("isosceles all corners less than square", max(top, atBase1) < 90, true);

    // Scalene 4, 5, 6: no two corners equal; the biggest is opposite the 6, the smallest opposite the 4.
    double o4 = opposite(4, 5, 6), o5 = opposite(5, 4, 6), o6 = opposite(6, 4, 5);
    check("scalene corners all different", !sameSize(o4, o5) && !sameSize(o5, o6) && !sameSize(o4, o6), true);
    check("scalene order of corners", o4 < o5 && o5 < o6, true);
    check("scalene biggest corner still less than square", o6 < 90, true);

    // Grid triangles from the Grade 3 walkthrough.
    vector<Dot> t1 = {{1, 1}, {1, 4}, {4, 1}};
    check("T1 sides squared", vecToString(sideSquares(t1)), "[9,18,9]");
    check("T1 corners", vecToString(cornerKinds(t1)), "[square,less,less]");
    check("T1 two less corners equal", sameSize(cornerSize(t1[0], t1[1], t1[2]), cornerSize(t1[1], t1[2], t1[0])), true);

    vector<Dot> t2 = {{1, 3}, {4, 5}, {4, 1}};
    check("T2 sides squared", vecToString(sideSquares(t2)), "[13,16,13]");
    check("T2 bottom corners equal", sameSize(cornerSize(t2[0], t2[1], t2[2]), cornerSize(t2[1], t2[2], t2[0])), true);
    check("T2 middle of bottom side", (1 + 5) / 2, 3);

    vector<Dot> t3 = {{2, 3}, {3, 6}, {3, 1}};
    check("T3 sides squared", vecToString(sideSquares(t3)), "[10,25,5]");
    double c0 = cornerSize(t3[2], t3[0], t3[1]), c1 = cornerSize(t3[0], t3[1], t3[2]), c2 = cornerSize(t3[1], t3[2], t3[0]);
    check("T3 corners all different", !sameSize(c0, c1) && !sameSize(c1, c2) && !sameSize(c0, c2), true);
    check("T3 corners", vecToString(cornerKinds(t3)), "[more,less,less]");

    check("six equilateral corners go once round a point", sameSize(6 * e, 360), true);

    // No equilateral triangle has all three corners on dots of a square grid (checked on 8 by 8).
    int equilateral = 0;
    vector<Dot> all;
    for (int r = 1; r <= 8; r++)
        for (int c = 1; c <= 8; c++) all.push_back({r, c});
    for (size_t i = 0; i < all.size(); i++)
        for (size_t j = i + 1; j < all.size(); j++)
            for (size_t k = j + 1; k < all.size(); k++) {
                int a = dist2(all[i], all[j]), b = dist2(all[j], all[k]), c = dist2(all[k], all[i]);
                if (a == b && b == c) equilateral++;
            }
    check("equilateral triangles on a square dot grid", equilateral, 0);

    // Check yourself.
    check("6 6 6", kindBySides(6, 6, 6), "equilateral");
    check("3 4 3", kindBySides(3, 4, 3), "isosceles");
    check("2 3 4", kindBySides(2, 3, 4), "scalene");
    check("3 4 3 equal corners at ends of the 4", sameSize(opposite(3, 4, 3), opposite(3, 3, 4)), true);
    return g_failures;
}
