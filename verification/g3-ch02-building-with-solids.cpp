// Verification for 02-3d-shapes/g3-ch02-building-with-solids.md
#include "common.h"

using P3 = array<int, 3>;

// The 24 ways to turn a cube in space (no mirror images, because real blocks cannot be mirrored).
vector<function<P3(P3)>> rotations() {
    vector<function<P3(P3)>> out;
    // Build all 48 signed permutations and keep those with determinant +1.
    int perms[6][3] = {{0, 1, 2}, {0, 2, 1}, {1, 0, 2}, {1, 2, 0}, {2, 0, 1}, {2, 1, 0}};
    int parity[6] = {1, -1, -1, 1, 1, -1};
    for (int p = 0; p < 6; p++)
        for (int s = 0; s < 8; s++) {
            int sx = (s & 1) ? -1 : 1, sy = (s & 2) ? -1 : 1, sz = (s & 4) ? -1 : 1;
            if (parity[p] * sx * sy * sz != 1) continue;
            int a = perms[p][0], b = perms[p][1], c = perms[p][2];
            out.push_back([=](P3 v) { return P3{sx * v[a], sy * v[b], sz * v[c]}; });
        }
    return out;
}

vector<P3> normalise(vector<P3> v) {
    P3 m = v[0];
    for (auto& p : v)
        for (int i = 0; i < 3; i++) m[i] = min(m[i], p[i]);
    for (auto& p : v)
        for (int i = 0; i < 3; i++) p[i] -= m[i];
    sort(v.begin(), v.end());
    return v;
}

vector<P3> canonical(const vector<P3>& v) {
    static auto rots = rotations();
    vector<P3> best;
    for (auto& r : rots) {
        vector<P3> w;
        for (auto& p : v) w.push_back(r(p));
        w = normalise(w);
        if (best.empty() || w < best) best = w;
    }
    return best;
}

// Count the different shapes made by joining n cubes face to face.
int shapes(int n) {
    set<vector<P3>> cur = {{{0, 0, 0}}};
    for (int k = 1; k < n; k++) {
        set<vector<P3>> nxt;
        for (auto& s : cur)
            for (auto& p : s)
                for (P3 d : {P3{1, 0, 0}, P3{-1, 0, 0}, P3{0, 1, 0}, P3{0, -1, 0}, P3{0, 0, 1}, P3{0, 0, -1}}) {
                    P3 q = {p[0] + d[0], p[1] + d[1], p[2] + d[2]};
                    if (find(s.begin(), s.end(), q) != s.end()) continue;
                    auto t = s;
                    t.push_back(q);
                    nxt.insert(canonical(t));
                }
        cur = nxt;
    }
    return cur.size();
}

int main() {
    // The toy rocket: 1 cuboid base, 2 cubes, 1 cylinder, 1 cone.
    map<string, int> rocket = {{"cuboid", 1}, {"cube", 2}, {"cylinder", 1}, {"cone", 1}};
    int total = 0;
    for (auto& [k, v] : rocket) total += v;
    check("rocket pieces", total, 5);
    // Faces touching: the cylinder stands on the cuboid with a flat face; the cone sits on the cylinder's top face.
    check("flat faces of a cylinder", 2, 2);

    // A die: opposite faces add up to 7.
    vector<pair<int, int>> opp = {{1, 6}, {2, 5}, {3, 4}};
    bool all7 = true;
    for (auto& [a, b] : opp)
        if (a + b != 7) all7 = false;
    check("die opposite faces add to 7", all7, true);
    check("sum of all dots on a die", 1 + 2 + 3 + 4 + 5 + 6, 21);
    check("three pairs of 7", 3 * 7, 21);

    // Joining cubes face to face.
    check("shapes from 2 cubes", shapes(2), 1);
    check("shapes from 3 cubes", shapes(3), 2);
    check("shapes from 4 cubes (check yourself)", shapes(4), 8);
    return g_failures;
}
