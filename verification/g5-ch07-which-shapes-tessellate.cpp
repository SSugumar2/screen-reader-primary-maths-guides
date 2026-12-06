// Verification for 10-area-and-perimeter/g5-ch07-which-shapes-tessellate.md
#include "common.h"

// Corner of a regular shape with n sides, as a fraction of a full turn: (n - 2) / (2n).
pair<int, int> corner(int n) {
    int a = n - 2, b = 2 * n, g = __gcd(a, b);
    return {a / g, b / g};
}
string fr(pair<int, int> p) { return to_string(p.first) + "/" + to_string(p.second); }

int main() {
    check("triangle corner", fr(corner(3)), "1/6");
    check("square corner", fr(corner(4)), "1/4");
    check("pentagon corner", fr(corner(5)), "3/10");
    check("hexagon corner", fr(corner(6)), "1/3");
    check("octagon corner", fr(corner(8)), "3/8");
    // How many fit round a point exactly?
    auto fits = [](int n) {
        auto [a, b] = corner(n);
        return b % a == 0 ? to_string(b / a) : string("none");
    };
    check("triangles round a point", fits(3), "6");
    check("squares round a point", fits(4), "4");
    check("pentagons round a point", fits(5), "none");
    check("hexagons round a point", fits(6), "3");
    check("octagons round a point", fits(8), "none");
    // Pentagons: 3 leave a gap of 1/10, 4 overlap by 2/10.
    check("three pentagons", 3 * 3, 9);  // tenths
    check("gap after three pentagons (tenths)", 10 - 9, 1);
    check("four pentagons overlap (tenths)", 4 * 3 - 10, 2);
    // Octagons: 2 make 6/8, leaving 2/8 = 1/4: a square fits.
    check("gap after two octagons", 8 - 2 * 3, 2);
    check("gap is a quarter turn", 2 * 4 == 8, true);
    // Mixed: 2 triangles and 2 hexagons: 2/6 + 2/3 = 1.
    check("2 triangles + 2 hexagons in sixths", 2 * 1 + 2 * 2, 6);
    // Check yourself: 3 squares and 2 triangles: 3/4 + 2/6 in twelfths.
    check("3 squares + 2 triangles in twelfths", 3 * 3 + 2 * 2, 13);
    check("2 squares + 3 triangles in twelfths", 2 * 3 + 3 * 2, 12);
    return g_failures;
}
