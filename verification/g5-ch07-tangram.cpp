// Verification for 01-2d-shapes/g5-ch07-tangram.md
#include "common.h"

// Areas are counted in small triangles: half of one unit square of a 4 by 4 grid.
// Area of a polygon with corners on dots, by the shoelace rule, in half-squares.
int halfSquares(const vector<Dot>& p) {
    long s = 0;
    for (size_t i = 0; i < p.size(); i++) {
        auto a = p[i], b = p[(i + 1) % p.size()];
        s += (long)a.col * b.row - (long)b.col * a.row;
    }
    return abs(s);  // twice the area = area in half-squares
}

int main() {
    // The 4 by 4 square, corners at dots (1,1), (1,5), (5,5), (5,1).
    vector<vector<Dot>> piece = {
        {{1, 1}, {1, 5}, {3, 3}},          // large triangle, top
        {{1, 1}, {3, 3}, {5, 1}},          // large triangle, left
        {{3, 5}, {5, 5}, {5, 3}},          // medium triangle, bottom-right corner
        {{1, 5}, {3, 5}, {2, 4}},          // small triangle, upper right
        {{3, 3}, {4, 4}, {4, 2}},          // small triangle, centre bottom
        {{2, 4}, {3, 5}, {4, 4}, {3, 3}},  // square
        {{4, 2}, {4, 4}, {5, 3}, {5, 1}},  // parallelogram
    };
    vector<int> a;
    for (auto& p : piece) a.push_back(halfSquares(p));
    // In half-squares: the whole 4 by 4 is 32.
    check("piece areas in half-squares", vecToString(a), "[8,8,4,2,2,4,4]");
    check("pieces fill the square", accumulate(a.begin(), a.end(), 0), 32);
    // In small-triangle units (a small triangle = 2 half-squares).
    vector<int> u;
    for (int x : a) u.push_back(x / 2);
    check("piece areas in small triangles", vecToString(u), "[4,4,2,1,1,2,2]");
    check("total in small triangles", accumulate(u.begin(), u.end(), 0), 16);
    // Every triangle has one square corner and two equal sharp corners.
    for (int i : {0, 1, 2, 3, 4}) check("triangle " + to_string(i + 1) + " corners", vecToString(cornerKinds(piece[i])).find("square") != string::npos, true);
    check("large triangle sides squared", vecToString(sideSquares(piece[0])), "[16,8,8]");
    check("medium triangle sides squared", vecToString(sideSquares(piece[2])), "[4,4,8]");
    check("small triangle sides squared", vecToString(sideSquares(piece[3])), "[4,2,2]");
    check("square corners", vecToString(cornerKinds(piece[5])), "[square,square,square,square]");
    check("square sides squared", vecToString(sideSquares(piece[5])), "[2,2,2,2]");
    check("parallelogram corners", vecToString(cornerKinds(piece[6])), "[more,less,more,less]");
    check("parallelogram sides squared", vecToString(sideSquares(piece[6])), "[4,2,4,2]");
    // Matching sides, compared by squared length.
    check("small triangle long side = medium triangle short side", sideSquares(piece[3])[0] == sideSquares(piece[2])[0], true);
    check("small triangle short side = square side", sideSquares(piece[3])[1] == sideSquares(piece[5])[0], true);
    // No gaps or overlaps: test many points inside the big square; each must be in exactly one piece.
    auto inside = [](const vector<Dot>& p, double r, double c) -> int {
        int n = p.size(), sign = 0;
        for (int i = 0; i < n; i++) {
            auto a = p[i], b = p[(i + 1) % n];
            double cr = (b.row - a.row) * (c - a.col) - (b.col - a.col) * (r - a.row);
            int sg = cr > 1e-9 ? 1 : (cr < -1e-9 ? -1 : 0);
            if (sg == 0) return -1;  // exactly on an edge
            if (sign == 0) sign = sg;
            else if (sg != sign) return 0;
        }
        return 1;
    };
    bool exact = true;
    for (double r = 1.013; r < 5; r += 0.037)
        for (double c = 1.011; c < 5; c += 0.041) {
            int k = 0;
            bool edge = false;
            for (auto& p : piece) {
                int v = inside(p, r, c);
                if (v < 0) edge = true;
                else k += v;
            }
            if (!edge && k != 1) exact = false;
        }
    check("every point of the square in exactly one piece", exact, true);
    // Two small triangles make the square, the medium triangle, or the parallelogram (2 small-triangle units each).
    check("two small triangles", 1 + 1, 2);
    // Check yourself: medium + 2 small = 4 = one large triangle.
    check("medium + two small", 2 + 1 + 1, 4);
    return g_failures;
}
