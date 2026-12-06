// Verification for 03-lines/g2-ch05-lines.md
#include "common.h"

// Kind of a straight stroke from a to b on a dot grid.
string kind(Dot a, Dot b) {
    if (a.row == b.row) return "sleeping";
    if (a.col == b.col) return "standing";
    return "slanting";
}

int main() {
    // The kite-flying picture: strokes on a dot grid.
    check("pole (1,2)-(6,2)", kind({1, 2}, {6, 2}), "standing");
    check("ground (6,1)-(6,8)", kind({6, 1}, {6, 8}), "sleeping");
    check("kite string (1,7)-(5,4)", kind({1, 7}, {5, 4}), "slanting");
    check("pole length", straightLength({1, 2}, {6, 2}), 5);
    check("ground length", straightLength({6, 1}, {6, 8}), 7);

    // Letters made of straight strokes.
    map<string, vector<string>> letters = {
        {"L", {kind({1, 1}, {3, 1}), kind({3, 1}, {3, 3})}},
        {"T", {kind({1, 1}, {1, 3}), kind({1, 2}, {3, 2})}},
        {"V", {kind({1, 1}, {3, 2}), kind({3, 2}, {1, 3})}},
        {"N", {kind({3, 1}, {1, 1}), kind({1, 1}, {3, 3}), kind({3, 3}, {1, 3})}},
    };
    auto counts = [&](const string& k) {
        map<string, int> m;
        for (auto& s : letters[k]) m[s]++;
        string out;
        for (auto& [a, b] : m) out += a + ":" + to_string(b) + " ";
        return out;
    };
    check("L", counts("L"), "sleeping:1 standing:1 ");
    check("T", counts("T"), "sleeping:1 standing:1 ");
    check("V", counts("V"), "slanting:2 ");
    check("N", counts("N"), "slanting:1 standing:2 ");

    // Folding a sheet in half again and again, the same way: creases after unfolding.
    vector<int> creases;
    for (int n = 1; n <= 4; n++) creases.push_back((1 << n) - 1);
    check("creases after 1 to 4 folds", vecToString(creases), "[1,3,7,15]");
    check("strips after 3 folds", 1 << 3, 8);
    // Folding in half once each way: 2 creases that cross, making 4 rectangles.
    check("crossing folds parts", 2 * 2, 4);
    // Check yourself.
    check("H strokes", vecToString(vector<string>{kind({1, 1}, {3, 1}), kind({1, 3}, {3, 3}), kind({2, 1}, {2, 3})}),
          "[standing,standing,sleeping]");
    check("X strokes", vecToString(vector<string>{kind({1, 1}, {3, 3}), kind({1, 3}, {3, 1})}), "[slanting,slanting]");
    return g_failures;
}
