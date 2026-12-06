// Verification for 07-position-and-views/g4-ch02-top-front-side-views.md
#include "common.h"

// A building of equal cubes is written as a height map seen from above:
// one number per ground square, telling how many cubes stand there.
// Row 1 is the back row (farthest from you), the last row is the front row.
using Heights = vector<vector<int>>;

int totalCubes(const Heights& h) {
    int t = 0;
    for (auto& row : h)
        for (int x : row) t += x;
    return t;
}

// Top view: which ground squares have at least one cube, row by row.
vector<string> topView(const Heights& h) {
    vector<string> out;
    for (auto& row : h) {
        string s;
        for (int x : row) s += (x > 0 ? '#' : '.');
        out.push_back(s);
    }
    return out;
}

// Front view: for each column, left to right, the tallest stack in it.
vector<int> frontView(const Heights& h) {
    vector<int> out(h[0].size(), 0);
    for (auto& row : h)
        for (size_t c = 0; c < row.size(); c++) out[c] = max(out[c], row[c]);
    return out;
}

// Side view: for each row, front row first, the tallest stack in it.
vector<int> sideViewFrontFirst(const Heights& h) {
    vector<int> out;
    for (int r = (int)h.size() - 1; r >= 0; r--) out.push_back(*max_element(h[r].begin(), h[r].end()));
    return out;
}

int sum(const vector<int>& v) { return accumulate(v.begin(), v.end(), 0); }

int main() {
    // Part 1: a brick 4 units long, 2 units wide (front to back), 1 unit tall.
    int L = 4, W = 2, H = 1;
    check("brick top view (long by wide)", to_string(L) + " by " + to_string(W), "4 by 2");
    check("brick front view (long by tall)", to_string(L) + " by " + to_string(H), "4 by 1");
    check("brick side view (wide by tall)", to_string(W) + " by " + to_string(H), "2 by 1");

    // Part 2: the box building.
    Heights b = {
        {1, 3, 0},  // row 1, back row
        {2, 1, 1},  // row 2, front row
    };
    check("total cubes", totalCubes(b), 8);
    auto top = topView(b);
    check("top view row 1 (back)", top[0], "##.");
    check("top view row 2 (front)", top[1], "###");
    check("top view squares covered", area(top), 5);
    check("front view heights, left to right", vecToString(frontView(b)), "[2,3,1]");
    check("front view squares in outline", sum(frontView(b)), 6);
    check("side view heights, front row then back row", vecToString(sideViewFrontFirst(b)), "[2,3]");
    check("side view squares in outline", sum(sideViewFrontFirst(b)), 5);

    // Cubes hidden from the front: in each column, cubes in the back row that are
    // not taller than the front stack are completely behind it.
    int hiddenFront = 0;
    for (int c = 0; c < 3; c++) hiddenFront += min(b[0][c], b[1][c]);
    check("cube layers hidden behind front stacks", hiddenFront, 2);

    // Part 3: a different building with the same three views.
    Heights b2 = {
        {0, 3, 0},
        {2, 1, 1},
    };
    // Top view differs here (back-left square empty), so it is not a match.
    check("b2 top view row 1", topView(b2)[0], ".#.");
    Heights b3 = {
        {1, 3, 0},
        {2, 2, 1},
    };
    check("b3 total cubes", totalCubes(b3), 9);
    check("b3 top view same", vecToString(topView(b3)), vecToString(topView(b)));
    check("b3 front view same", vecToString(frontView(b3)), vecToString(frontView(b)));
    check("b3 side view same", vecToString(sideViewFrontFirst(b3)), vecToString(sideViewFrontFirst(b)));

    // Check yourself building.
    Heights q = {
        {2, 0},
        {1, 1},
    };
    check("check yourself total", totalCubes(q), 4);
    check("check yourself top row 1", topView(q)[0], "#.");
    check("check yourself top row 2", topView(q)[1], "##");
    check("check yourself front", vecToString(frontView(q)), "[2,1]");
    check("check yourself side", vecToString(sideViewFrontFirst(q)), "[1,2]");
    return g_failures;
}
