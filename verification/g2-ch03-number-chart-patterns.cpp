// Verification for 05-patterns/g2-ch03-number-chart-patterns.md
#include "common.h"

int num(int r, int c) { return 10 * (r - 1) + c; }

int main() {
    check("(1,1)", num(1, 1), 1);
    check("(1,10)", num(1, 10), 10);
    check("(3,8)", num(3, 8), 28);
    check("(10,10)", num(10, 10), 100);
    // Moves.
    check("right of 28", num(3, 9), 29);
    check("below 28", num(4, 8), 38);
    check("above 28", num(2, 8), 18);
    check("left of 28", num(3, 7), 27);
    // Window round 28.
    vector<int> w;
    for (int dr = -1; dr <= 1; dr++)
        for (int dc = -1; dc <= 1; dc++) w.push_back(num(3 + dr, 8 + dc));
    check("window round 28", vecToString(w), "[17,18,19,27,28,29,37,38,39]");
    // Diagonal down-right from 1: adds 11.
    vector<int> d;
    for (int k = 0; k < 10; k++) d.push_back(num(1 + k, 1 + k));
    check("diagonal from 1", vecToString(d), "[1,12,23,34,45,56,67,78,89,100]");
    // Diagonal down-left from 10: adds 9.
    vector<int> d2;
    for (int k = 0; k < 10; k++) d2.push_back(num(1 + k, 10 - k));
    check("diagonal from 10", vecToString(d2), "[10,19,28,37,46,55,64,73,82,91]");
    // Just before 10, 20, 30, 40: column 9.
    check("just before tens", vecToString(vector<int>{num(1, 9), num(2, 9), num(3, 9), num(4, 9)}), "[9,19,29,39]");
    // Skip counting: columns.
    set<int> cols2, cols5;
    for (int n = 2; n <= 100; n += 2) cols2.insert((n - 1) % 10 + 1);
    for (int n = 5; n <= 100; n += 5) cols5.insert((n - 1) % 10 + 1);
    check("columns hit by twos", vecToString(vector<int>(cols2.begin(), cols2.end())), "[2,4,6,8,10]");
    check("columns hit by fives", vecToString(vector<int>(cols5.begin(), cols5.end())), "[5,10]");
    check("numbers in both twos and fives up to 100", 100 / 10, 10);
    // Jumps of 3 from 1.
    vector<int> j;
    for (int n = 1; n <= 22; n += 3) j.push_back(n);
    check("jumps of 3 from 1", vecToString(j), "[1,4,7,10,13,16,19,22]");
    // Columns hit by jumps of 3 from 1, first 3 rows: slant.
    vector<string> pos;
    for (int n = 1; n <= 28; n += 3) pos.push_back("(" + to_string((n - 1) / 10 + 1) + " " + to_string((n - 1) % 10 + 1) + ")");
    check("positions of jumps of 3", vecToString(pos), "[(1 1),(1 4),(1 7),(1 10),(2 3),(2 6),(2 9),(3 2),(3 5),(3 8)]");
    // Check yourself.
    check("start 13, threes, land on 24?", (24 - 13) % 3 == 0, false);
    check("start 4, twos, land on 17?", (17 - 4) % 2 == 0, false);
    check("start 5, fives, land on 40?", (40 - 5) % 5 == 0, true);
    vector<int> w55;
    for (int dr = -1; dr <= 1; dr++)
        for (int dc = -1; dc <= 1; dc++) w55.push_back(num(6 + dr, 5 + dc));
    check("window round 55", vecToString(w55), "[44,45,46,54,55,56,64,65,66]");
    check("60 ends row 6", num(6, 10), 60);
    check("57 is at", num(6, 7), 57);
    check("two below 57", num(8, 7), 77);
    return g_failures;
}
