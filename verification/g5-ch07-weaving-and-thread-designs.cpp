// Verification for 05-patterns/g5-ch07-weaving-and-thread-designs.md
#include "common.h"

// A weave as a grid: 'O' where the row strip goes over (row strip visible), 'U' where it goes under.
vector<string> weave(const vector<string>& rule, int rows, int cols, int shiftPerRow, bool flipEachRow) {
    vector<string> g;
    for (int r = 0; r < rows; r++) {
        string row;
        for (int c = 0; c < cols; c++) {
            char ch = rule[0][((c - r * shiftPerRow) % (int)rule[0].size() + rule[0].size()) % rule[0].size()];
            if (flipEachRow && r % 2 == 1) ch = (ch == 'O' ? 'U' : 'O');
            row += ch;
        }
        g.push_back(row);
    }
    return g;
}
int countChar(const vector<string>& g, char ch) {
    int n = 0;
    for (auto& r : g) n += count(r.begin(), r.end(), ch);
    return n;
}

int main() {
    // Plain weave: row 1 starts under, every row the opposite of the one above.
    auto plain = weave({"UO"}, 6, 6, 0, true);
    check("plain row 1", plain[0], "UOUOUO");
    check("plain row 2", plain[1], "OUOUOU");
    check("plain overs", countChar(plain, 'O'), 18);
    check("plain unders", countChar(plain, 'U'), 18);
    // Every column alternates too.
    bool colsAlternate = true;
    for (int c = 0; c < 6; c++)
        for (int r = 0; r + 1 < 6; r++)
            if (plain[r][c] == plain[r + 1][c]) colsAlternate = false;
    check("plain columns alternate", colsAlternate, true);

    // Diagonal weave: 2 over, 1 under, each row shifted one place to the right.
    auto diag = weave({"OOU"}, 6, 6, 1, false);
    check("diag row 1", diag[0], "OOUOOU");
    check("diag row 2", diag[1], "UOOUOO");
    check("diag row 3", diag[2], "OUOOUO");
    check("diag row 4 repeats row 1", diag[3], diag[0]);
    check("plain row 5 same as row 1", plain[4], plain[0]);
    check("diag row 5", diag[4], "UOOUOO");
    check("plain shifted by one is the opposite row", weave({"UO"}, 2, 6, 1, false)[1], plain[1]);
    check("diag overs", countChar(diag, 'O'), 24);
    // The unders form diagonal lines going down to the right.
    check("under at (1,3),(2,4),(3,5),(4,6)", string() + diag[0][2] + diag[1][3] + diag[2][4] + diag[3][5], "UUUU");

    // Thread design: 12 points round a circle, each joined to the point 5 further on.
    vector<int> seq = {1};
    int p = 1;
    do {
        p = (p + 5 - 1) % 12 + 1;
        seq.push_back(p);
    } while (p != 1);
    check("thread order", vecToString(seq), "[1,6,11,4,9,2,7,12,5,10,3,8,1]");
    check("threads", (int)seq.size() - 1, 12);
    // Every point is used by exactly 2 threads.
    map<int, int> uses;
    for (size_t i = 0; i + 1 < seq.size(); i++) uses[seq[i]]++, uses[seq[i + 1]]++;
    bool two = true;
    for (auto& [k, v] : uses)
        if (v != 2) two = false;
    check("every point used twice", two, true);
    // Each thread passes the centre at this fraction of the radius.
    double gap = cos(M_PI * 5 / 12);
    check("empty middle about a quarter of the radius", gap > 0.25 && gap < 0.27, true);
    // Joining to the point 4 further on instead makes closed triangles.
    vector<int> s4 = {1};
    p = 1;
    do {
        p = (p + 4 - 1) % 12 + 1;
        s4.push_back(p);
    } while (p != 1);
    check("step 4 closes after", (int)s4.size() - 1, 3);
    check("step 4 triangles needed", 12 / 3, 4);
    return g_failures;
}
