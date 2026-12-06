// Verification for 06-symmetry/g3-ch14-matching-halves.md
#include "common.h"

bool isPalindrome(const string& s) { return equal(s.begin(), s.end(), s.rbegin()); }

int main() {
    // Malas of 8 beads in a row: count arrangements and symmetrical ones.
    auto countMalas = [](int red, int blue, bool onlySym) {
        int n = red + blue, total = 0;
        for (int m = 0; m < (1 << n); m++) {
            if (__builtin_popcount(m) != red) continue;
            string s;
            for (int i = 0; i < n; i++) s += (m >> i & 1) ? 'R' : 'B';
            if (!onlySym || isPalindrome(s)) total++;
        }
        return total;
    };
    check("malas 4 red 4 blue", countMalas(4, 4, false), 70);
    check("symmetrical malas 4 and 4", countMalas(4, 4, true), 6);
    check("symmetrical malas 6 and 2", countMalas(2, 6, true), 4);
    check("example mala RBBRRBBR symmetrical", isPalindrome("RBBRRBBR"), true);
    check("example mala RRBBRRBB symmetrical", isPalindrome("RRBBRRBB"), false);
    check("half of RBBRRBBR", string("RBBR"), "RBBR");
    // 7 beads, 4 red 3 blue: every symmetrical one has a blue middle bead.
    check("symmetrical malas 4 red 3 blue, 7 beads", countMalas(4, 3, true), 3);
    bool middleBlue = true;
    for (int m = 0; m < (1 << 7); m++) {
        if (__builtin_popcount(m) != 4) continue;
        string s;
        for (int i = 0; i < 7; i++) s += (m >> i & 1) ? 'R' : 'B';
        if (isPalindrome(s) && s[3] != 'B') middleBlue = false;
    }
    check("middle bead is blue", middleBlue, true);
    check("B R R R R B symmetrical", isPalindrome("BRRRRB"), true);

    // Mirror game: a board of 3 rows and 6 columns, mirror line between columns 3 and 4.
    // Soni's counters on the left half.
    vector<Dot> soni = {{1, 1}, {1, 3}, {2, 2}, {3, 3}};
    vector<string> avi;
    for (auto d : soni) avi.push_back("(" + to_string(d.row) + " " + to_string(7 - d.col) + ")");
    check("Avi's counters", vecToString(avi), "[(1 6),(1 4),(2 5),(3 4)]");
    // Distances from the mirror line stay the same: column 3 is next to the line, column 4 on the other side.
    check("column 1 mirrors to", 7 - 1, 6);
    check("column 3 mirrors to", 7 - 3, 4);
    // Check yourself: counter at (2,1) mirrors to (2,6); (3,2) to (3,5).
    check("check yourself (2 1)", 7 - 1, 6);
    check("check yourself (3 2)", 7 - 2, 5);
    return g_failures;
}
