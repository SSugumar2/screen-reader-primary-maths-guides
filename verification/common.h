// common.h
// Shared helpers for the verification files.
// Every number that appears in a walkthrough is computed here, so that
// no count, length or view is worked out by hand.
//
// Grid conventions match 00-foundations/02-the-grid-language.md:
// - Rows are counted from the top, starting at 1.
// - Columns are counted from the left, starting at 1.
// - A shape made of squares is a list of strings, '#' for a filled
//   square and '.' for an empty one.

#pragma once
#include <bits/stdc++.h>
using namespace std;

// ---------- checking ----------

inline int g_failures = 0;

template <class A, class B>
void check(const string& name, const A& actual, const B& expected) {
    ostringstream a, e;
    a << actual;
    e << expected;
    if (a.str() == e.str()) {
        cout << "PASS " << name << " -> " << a.str() << "\n";
    } else {
        cout << "FAIL " << name << " expected " << e.str() << " got " << a.str() << "\n";
        g_failures++;
    }
}

template <class T>
string vecToString(const vector<T>& v) {
    ostringstream os;
    os << "[";
    for (size_t i = 0; i < v.size(); i++) {
        os << v[i];
        if (i + 1 < v.size()) os << ",";
    }
    os << "]";
    return os.str();
}

// ---------- shapes made of squares ----------

using Cells = vector<string>;

inline bool filled(const Cells& g, int r, int c) {
    // r and c are 0-based here; outside the grid counts as empty.
    if (r < 0 || r >= (int)g.size()) return false;
    if (c < 0 || c >= (int)g[r].size()) return false;
    return g[r][c] == '#';
}

// Area: the number of filled unit squares.
inline int area(const Cells& g) {
    int n = 0;
    for (auto& row : g)
        for (char ch : row)
            if (ch == '#') n++;
    return n;
}

// Perimeter: every side of a filled square that touches an empty square
// or the outside is one unit of boundary.
inline int perimeter(const Cells& g) {
    int p = 0;
    for (int r = 0; r < (int)g.size(); r++)
        for (int c = 0; c < (int)g[r].size(); c++)
            if (filled(g, r, c)) {
                if (!filled(g, r - 1, c)) p++;
                if (!filled(g, r + 1, c)) p++;
                if (!filled(g, r, c - 1)) p++;
                if (!filled(g, r, c + 1)) p++;
            }
    return p;
}

// A filled rectangle of the given number of rows and columns.
inline Cells rectangle(int rows, int cols) {
    return Cells(rows, string(cols, '#'));
}

// ---------- dots and corners ----------

// A dot on dot paper, by (row, column), both counted from 1.
struct Dot {
    int row, col;
};

// Kind of corner at dot b, where the sides go from b to a and from b to c.
// Uses the sign of the dot product of the two side directions:
// zero means a square corner, positive means less than a square corner,
// negative means more than a square corner.
inline string cornerKind(Dot a, Dot b, Dot c) {
    int r1 = a.row - b.row, c1 = a.col - b.col;
    int r2 = c.row - b.row, c2 = c.col - b.col;
    int d = r1 * r2 + c1 * c2;
    if (d == 0) return "square";
    if (d > 0) return "less";
    return "more";
}

// Squared length of the side from a to b. Two sides are equal exactly when
// their squared lengths are equal, so no rounding is ever needed.
inline int dist2(Dot a, Dot b) {
    int dr = a.row - b.row, dc = a.col - b.col;
    return dr * dr + dc * dc;
}

// Size of the corner at b, in degrees, used only to compare corners.
// The walkthroughs never mention degrees.
inline double cornerSize(Dot a, Dot b, Dot c) {
    double r1 = a.row - b.row, c1 = a.col - b.col;
    double r2 = c.row - b.row, c2 = c.col - b.col;
    double d = r1 * r2 + c1 * c2;
    double n = sqrt(r1 * r1 + c1 * c1) * sqrt(r2 * r2 + c2 * c2);
    return acos(max(-1.0, min(1.0, d / n))) * 180.0 / M_PI;
}

inline bool sameSize(double x, double y) { return fabs(x - y) < 1e-6; }

// Corner kinds of a closed shape, given its corners in walking order.
inline vector<string> cornerKinds(const vector<Dot>& s) {
    vector<string> out;
    int n = s.size();
    for (int i = 0; i < n; i++) out.push_back(cornerKind(s[(i + n - 1) % n], s[i], s[(i + 1) % n]));
    return out;
}

// Squared side lengths of a closed shape, in walking order.
inline vector<int> sideSquares(const vector<Dot>& s) {
    vector<int> out;
    for (size_t i = 0; i < s.size(); i++) out.push_back(dist2(s[i], s[(i + 1) % s.size()]));
    return out;
}

// Length of a side that runs straight along a row or a column, in units
// (gaps between dots). Returns -1 for a slanted side.
inline int straightLength(Dot a, Dot b) {
    if (a.row == b.row) return abs(a.col - b.col);
    if (a.col == b.col) return abs(a.row - b.row);
    return -1;
}

// ---------- symmetry of shapes made of squares ----------

inline Cells flipLeftRight(const Cells& g) {
    Cells o = g;
    for (auto& r : o) reverse(r.begin(), r.end());
    return o;
}
inline Cells flipTopBottom(const Cells& g) {
    Cells o = g;
    reverse(o.begin(), o.end());
    return o;
}
inline Cells halfTurn(const Cells& g) { return flipTopBottom(flipLeftRight(g)); }
// Quarter turn clockwise (square grids only).
inline Cells quarterTurn(const Cells& g) {
    int n = g.size();
    Cells o(n, string(n, '.'));
    for (int r = 0; r < n; r++)
        for (int c = 0; c < n; c++) o[c][n - 1 - r] = g[r][c];
    return o;
}
// Flip across the slanting line from top-left to bottom-right (square grids only).
inline Cells flipDiagonal(const Cells& g) {
    int n = g.size();
    Cells o(n, string(n, '.'));
    for (int r = 0; r < n; r++)
        for (int c = 0; c < n; c++) o[c][r] = g[r][c];
    return o;
}
inline Cells flipOtherDiagonal(const Cells& g) { return halfTurn(flipDiagonal(g)); }

// ---------- walking with a heading ----------
// Headings: 0 north (up the map), 1 east (right), 2 south (down), 3 west (left).
inline const char* headingName(int h) {
    static const char* n[] = {"north", "east", "south", "west"};
    return n[((h % 4) + 4) % 4];
}
struct Walker {
    int row, col, heading;
    void turnRight() { heading = (heading + 1) % 4; }
    void turnLeft() { heading = (heading + 3) % 4; }
    void turnAround() { heading = (heading + 2) % 4; }
    void forward(int n) {
        int dr[] = {-1, 0, 1, 0}, dc[] = {0, 1, 0, -1};
        row += dr[heading] * n;
        col += dc[heading] * n;
    }
    string where() const { return "(" + to_string(row) + " " + to_string(col) + ") facing " + headingName(heading); }
};
