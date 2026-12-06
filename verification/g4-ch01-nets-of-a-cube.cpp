// Verification for 02-3d-shapes/g4-ch01-nets-of-a-cube.md
#include "common.h"

// Faces of the cube, in the cube's own frame. Opposite face of x is x ^ 1.
// 0 bottom, 1 top, 2 back, 3 front, 4 right, 5 left.
struct Orient {
    int bottom, back, right;  // which cube face is currently down, towards the back (up the page), to the right
};
int opp(int f) { return f ^ 1; }

Orient roll(Orient o, int dr, int dc) {
    // dr = -1: roll towards the back (up the page); dr = +1 towards the front; dc = +1 right; dc = -1 left.
    Orient n = o;
    if (dc == 1) { n.bottom = o.right; n.right = opp(o.bottom); }
    if (dc == -1) { n.bottom = opp(o.right); n.right = o.bottom; }
    if (dr == -1) { n.bottom = o.back; n.back = opp(o.bottom); }
    if (dr == 1) { n.bottom = opp(o.back); n.back = o.bottom; }
    return n;
}

// Roll a cube over every square of the net, starting at its first filled square,
// and record which face of the cube lands on each square. Returns empty map if two squares get the same face.
map<pair<int, int>, int> fold(const Cells& g) {
    map<pair<int, int>, int> face;
    int R = g.size(), C = g[0].size();
    pair<int, int> start{-1, -1};
    for (int r = 0; r < R && start.first < 0; r++)
        for (int c = 0; c < C; c++)
            if (g[r][c] == '#') { start = {r, c}; break; }
    queue<pair<pair<int, int>, Orient>> q;
    q.push({start, {0, 2, 4}});
    face[start] = 0;
    while (!q.empty()) {
        auto [p, o] = q.front();
        q.pop();
        int dr[] = {-1, 1, 0, 0}, dc[] = {0, 0, -1, 1};
        for (int i = 0; i < 4; i++) {
            int r = p.first + dr[i], c = p.second + dc[i];
            if (!filled(g, r, c) || face.count({r, c})) continue;
            Orient n = roll(o, dr[i], dc[i]);
            face[{r, c}] = n.bottom;
            q.push({{r, c}, n});
        }
    }
    return face;
}

bool isNet(const Cells& g) {
    if (area(g) != 6) return false;
    auto f = fold(g);
    set<int> s;
    for (auto& [k, v] : f) s.insert(v);
    return f.size() == 6 && s.size() == 6;
}

// All free hexominoes (shapes of 6 squares, counting turned and flipped copies as the same).
set<vector<pair<int, int>>> hexominoes() {
    auto norm = [](vector<pair<int, int>> v) {
        int mr = INT_MAX, mc = INT_MAX;
        for (auto& [r, c] : v) mr = min(mr, r), mc = min(mc, c);
        for (auto& [r, c] : v) r -= mr, c -= mc;
        sort(v.begin(), v.end());
        return v;
    };
    auto canon = [&](vector<pair<int, int>> v) {
        vector<pair<int, int>> best;
        for (int t = 0; t < 8; t++) {
            vector<pair<int, int>> w;
            for (auto [r, c] : v) {
                int a = r, b = c;
                for (int k = 0; k < t % 4; k++) { int na = b, nb = -a; a = na; b = nb; }
                if (t >= 4) b = -b;
                w.push_back({a, b});
            }
            w = norm(w);
            if (best.empty() || w < best) best = w;
        }
        return best;
    };
    set<vector<pair<int, int>>> cur = {{{0, 0}}};
    for (int k = 1; k < 6; k++) {
        set<vector<pair<int, int>>> nxt;
        for (auto& s : cur)
            for (auto [r, c] : s)
                for (auto [dr, dc] : vector<pair<int, int>>{{1, 0}, {-1, 0}, {0, 1}, {0, -1}}) {
                    pair<int, int> q{r + dr, c + dc};
                    if (find(s.begin(), s.end(), q) != s.end()) continue;
                    auto t = s;
                    t.push_back(q);
                    nxt.insert(canon(t));
                }
        cur = nxt;
    }
    return cur;
}

Cells toCells(const vector<pair<int, int>>& v) {
    int R = 0, C = 0;
    for (auto [r, c] : v) R = max(R, r + 1), C = max(C, c + 1);
    Cells g(R, string(C, '.'));
    for (auto [r, c] : v) g[r][c] = '#';
    return g;
}

int main() {
    // The cross net.
    Cells cross = {
        ".#..",
        "####",
        ".#..",
    };
    check("cross net is a net", isNet(cross), true);
    auto f = fold(cross);
    // Grid positions are 0-based here; the walkthrough uses 1-based.
    check("(2,1) and (2,3) opposite", f[{1, 0}] == opp(f[{1, 2}]), true);
    check("(2,2) and (2,4) opposite", f[{1, 1}] == opp(f[{1, 3}]), true);
    check("(1,2) and (3,2) opposite", f[{0, 1}] == opp(f[{2, 1}]), true);
    check("(2,1) and (2,2) are neighbours, not opposite", f[{1, 0}] != opp(f[{1, 1}]), true);

    // A block of 2 rows of 3 does not fold into a cube.
    check("2 by 3 block is a net", isNet(rectangle(2, 3)), false);
    // A straight line of 6 does not fold into a cube.
    check("line of 6 is a net", isNet(rectangle(1, 6)), false);
    // Four in a row with both extra squares on the same side and touching (an L of 2 rows) fails.
    Cells sameSide = {
        "##..",
        "####",
    };
    check("two extra squares side by side above the row", isNet(sameSide), false);
    // The staircase net.
    Cells stairs = {
        "##..",
        ".##.",
        "..##",
    };
    check("staircase is a net", isNet(stairs), true);
    auto fs = fold(stairs);
    vector<string> pairs;
    vector<pair<int,int>> cells = {{0,0},{0,1},{1,1},{1,2},{2,2},{2,3}};
    for (size_t i = 0; i < cells.size(); i++)
        for (size_t j = i + 1; j < cells.size(); j++)
            if (fs[cells[i]] == opp(fs[cells[j]]))
                pairs.push_back("(" + to_string(cells[i].first + 1) + " " + to_string(cells[i].second + 1) + ")-(" +
                                to_string(cells[j].first + 1) + " " + to_string(cells[j].second + 1) + ")");
    check("staircase opposite pairs", vecToString(pairs), "[(1 1)-(2 3),(1 2)-(3 3),(2 2)-(3 4)]");
    Cells sameSideApart = {
        "#.#.",
        "####",
    };
    check("two extra squares on the same side, apart", isNet(sameSideApart), false);
    Cells oppositeSides = {
        "#...",
        "####",
        "...#",
    };
    check("extra squares on opposite sides, at the two ends", isNet(oppositeSides), true);
    bool allFold = true;
    for (int a = 0; a < 4; a++)
        for (int b = 0; b < 4; b++) {
            Cells g = {"....", "####", "...."};
            g[0][a] = '#';
            g[2][b] = '#';
            if (!isNet(g)) allFold = false;
        }
    check("row of 4 with one square above and one below, any positions", allFold, true);
    // Count all nets.
    auto all = hexominoes();
    check("shapes of 6 squares", all.size(), 35);
    int nets = 0;
    for (auto& h : all)
        if (isNet(toCells(h))) nets++;
    check("different nets of a cube", nets, 11);
    // Two rules every net obeys: no 2 by 2 block, no straight line longer than 4.
    bool rulesHold = true;
    for (auto& h : all) {
        Cells g = toCells(h);
        if (!isNet(g)) continue;
        for (int r = 0; r + 1 < (int)g.size(); r++)
            for (int c = 0; c + 1 < (int)g[0].size(); c++)
                if (filled(g, r, c) && filled(g, r + 1, c) && filled(g, r, c + 1) && filled(g, r + 1, c + 1)) rulesHold = false;
        if (g.size() > 4 && g[0].size() == 1) rulesHold = false;
        for (auto& row : g) if (row.find("#####") != string::npos) rulesHold = false;
        for (int c = 0; c < (int)g[0].size(); c++) {
            int run = 0;
            for (int r = 0; r < (int)g.size(); r++) { run = filled(g, r, c) ? run + 1 : 0; if (run > 4) rulesHold = false; }
        }
    }
    check("every net has no 2 by 2 block and no line longer than 4", rulesHold, true);

    // Die numbers on the cross net, opposite pairs adding to 7.
    // (2,2)=1 bottom, (2,4)=6; (2,1)=2, (2,3)=5; (1,2)=3, (3,2)=4.
    check("1 + 6", 1 + 6, 7);
    check("2 + 5", 2 + 5, 7);
    check("3 + 4", 3 + 4, 7);

    // Check yourself: a T shape.
    Cells T = {
        "###",
        ".#.",
        ".#.",
        ".#.",
    };
    check("T shape is a net", isNet(T), true);
    auto ft = fold(T);
    check("T: (1,1) and (1,3) opposite", ft[{0, 0}] == opp(ft[{0, 2}]), true);
    check("T: (1,2) and (3,2) opposite", ft[{0, 1}] == opp(ft[{2, 1}]), true);
    check("T: (2,2) and (4,2) opposite", ft[{1, 1}] == opp(ft[{3, 1}]), true);
    return g_failures;
}
