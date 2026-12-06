// Verification for 01-2d-shapes/g3-ch05-squares-rectangles-square-corners.md
#include "common.h"

// Sides of a closed shape, given its corners in walking order.
vector<int> sideLengths(const vector<Dot>& s) {
    vector<int> out;
    for (size_t i = 0; i < s.size(); i++) out.push_back(straightLength(s[i], s[(i + 1) % s.size()]));
    return out;
}

// Number of squares of every size hidden in an n by n figure of small squares.
// A k by k square can start at (n - k + 1) rows and (n - k + 1) columns.
int squaresOfSize(int n, int k) { return (n - k + 1) * (n - k + 1); }
int allSquares(int n) {
    int t = 0;
    for (int k = 1; k <= n; k++) t += squaresOfSize(n, k);
    return t;
}

int main() {
    // Shape A: corners at dots (1,1), (1,4), (4,4), (4,1), walked clockwise.
    vector<Dot> A = {{1, 1}, {1, 4}, {4, 4}, {4, 1}};
    check("A side lengths", vecToString(sideLengths(A)), "[3,3,3,3]");
    check("A corners", vecToString(cornerKinds(A)), "[square,square,square,square]");
    check("A dots touched by top side", A[1].col - A[0].col + 1, 4);

    // Shape B: corners at (1,1), (1,6), (3,6), (3,1).
    vector<Dot> B = {{1, 1}, {1, 6}, {3, 6}, {3, 1}};
    check("B side lengths", vecToString(sideLengths(B)), "[5,2,5,2]");
    check("B corners", vecToString(cornerKinds(B)), "[square,square,square,square]");

    // Shape C: corners at (1,2), (1,6), (3,5), (3,1). Top and bottom are straight,
    // the other two sides are slanted (-1 means slanted).
    vector<Dot> C = {{1, 2}, {1, 6}, {3, 5}, {3, 1}};
    check("C side lengths", vecToString(sideLengths(C)), "[4,-1,4,-1]");
    check("C corners", vecToString(cornerKinds(C)), "[more,less,more,less]");
    // Slanted side from (1,6) to (3,5): 2 rows down, 1 column left.
    check("C slanted side rows moved", C[2].row - C[1].row, 2);
    check("C slanted side columns moved", C[1].col - C[2].col, 1);

    // Counting squares hidden in figures.
    check("2 by 2 figure, small", squaresOfSize(2, 1), 4);
    check("2 by 2 figure, big", squaresOfSize(2, 2), 1);
    check("2 by 2 figure, all", allSquares(2), 5);
    check("3 by 3 figure, 1 by 1", squaresOfSize(3, 1), 9);
    check("3 by 3 figure, 2 by 2", squaresOfSize(3, 2), 4);
    check("3 by 3 figure, 3 by 3", squaresOfSize(3, 3), 1);
    check("3 by 3 figure, all", allSquares(3), 14);
    check("4 by 4 figure, all (check yourself)", allSquares(4), 30);

    // The four starting squares for a 2 by 2 square inside the 3 by 3 figure.
    vector<string> starts;
    for (int r = 1; r <= 2; r++)
        for (int c = 1; c <= 2; c++) starts.push_back("(" + to_string(r) + " " + to_string(c) + ")");
    check("2 by 2 start positions", vecToString(starts), "[(1 1),(1 2),(2 1),(2 2)]");

    // Check yourself: a shape with corners (1,1), (1,3), (4,3), (4,1).
    vector<Dot> Q = {{1, 1}, {1, 3}, {4, 3}, {4, 1}};
    check("Check yourself shape sides", vecToString(sideLengths(Q)), "[2,3,2,3]");
    check("Check yourself shape corners", vecToString(cornerKinds(Q)), "[square,square,square,square]");
    return g_failures;
}
