// Verification for 06-symmetry/g5-ch10-turn-symmetry.md
#include "common.h"

string summary(const Cells& g) {
    string s;
    s += flipLeftRight(g) == g ? "standing-line " : "";
    s += flipTopBottom(g) == g ? "sleeping-line " : "";
    s += halfTurn(g) == g ? "half-turn " : "";
    s += quarterTurn(g) == g ? "quarter-turn " : "";
    return s.empty() ? "none" : s;
}

int main() {
    Cells H = {"#...#", "#...#", "#####", "#...#", "#...#"};
    Cells N = {"#...#", "##..#", "#.#.#", "#..##", "#...#"};
    Cells Z = {"#####", "...#.", "..#..", ".#...", "#####"};
    Cells X = {"#...#", ".#.#.", "..#..", ".#.#.", "#...#"};
    Cells E = {"#####", "#....", "####.", "#....", "#####"};
    Cells T = {"#####", "..#..", "..#..", "..#..", "..#.."};
    Cells O = {"#####", "#...#", "#...#", "#...#", "#####"};
    check("H", summary(H), "standing-line sleeping-line half-turn ");
    check("N", summary(N), "half-turn ");
    check("Z", summary(Z), "half-turn ");
    check("X", summary(X), "standing-line sleeping-line half-turn quarter-turn ");
    check("E", summary(E), "sleeping-line ");
    check("T", summary(T), "standing-line ");
    check("O (square ring)", summary(O), "standing-line sleeping-line half-turn quarter-turn ");

    // The firki (pinwheel) on a 4 by 4 grid: one blade turned into all four quarters.
    Cells P(4, string(4, '.'));
    vector<pair<int, int>> blade = {{0, 0}, {0, 1}, {1, 1}};
    Cells cur(4, string(4, '.'));
    for (auto [r, c] : blade) cur[r][c] = '#';
    for (int k = 0; k < 4; k++) {
        for (int r = 0; r < 4; r++)
            for (int c = 0; c < 4; c++)
                if (cur[r][c] == '#') P[r][c] = '#';
        cur = quarterTurn(cur);
    }
    check("firki row 1", P[0], "##.#");
    check("firki row 2", P[1], ".###");
    check("firki row 3", P[2], "###.");
    check("firki row 4", P[3], "#.##");
    check("firki", summary(P), "half-turn quarter-turn ");
    check("firki squares", area(P), 12);
    check("times it looks the same in a full turn", 4, 4);
    // Check yourself: S on a 5 by 5 grid.
    Cells S = {"#####", "#....", "#####", "....#", "#####"};
    check("S", summary(S), "half-turn ");
    Cells I = {"#####", "..#..", "..#..", "..#..", "#####"};
    check("I", summary(I), "standing-line sleeping-line half-turn ");
    return g_failures;
}
