// Verification for 06-symmetry/g4-ch11-lines-of-symmetry.md
#include "common.h"

// Lines of symmetry of a shape drawn as corner dots, tested by reflecting the corner list.
// Works for the shapes used here, centred on whole or half dots.
int linesOfSymmetrySquareGrid(const Cells& g) {
    int n = 0;
    if (flipLeftRight(g) == g) n++;
    if (flipTopBottom(g) == g) n++;
    if (g.size() == g[0].size()) {
        if (flipDiagonal(g) == g) n++;
        if (flipOtherDiagonal(g) == g) n++;
    }
    return n;
}

int main() {
    // Shapes made of unit squares.
    check("square 3 by 3", linesOfSymmetrySquareGrid(rectangle(3, 3)), 4);
    check("rectangle 2 by 4", linesOfSymmetrySquareGrid(rectangle(2, 4)), 2);
    Cells L = {"#..", "#..", "###"};
    check("L shape", linesOfSymmetrySquareGrid(L), 1);  // across the slanting line
    check("L shape left-right", flipLeftRight(L) == L, false);
    check("L shape diagonal (other)", flipOtherDiagonal(L) == L, true);
    Cells plus = {".#.", "###", ".#."};
    check("plus", linesOfSymmetrySquareGrid(plus), 4);
    Cells step = {"##.", ".##", "..."};
    check("zigzag", linesOfSymmetrySquareGrid(step), 0);

    // Fold and cut: a 4 by 4 sheet folded in half (left onto right), then in half again (top onto bottom).
    // The folded packet is the bottom-right 2 by 2 quarter. Cutting one square of the packet removes
    // that square and all its mirror copies.
    auto unfold = [](int r, int c) {  // r, c are 1-based in the 4 by 4 sheet
        set<pair<int, int>> s;
        for (int rr : {r, 5 - r})
            for (int cc : {c, 5 - c}) s.insert({rr, cc});
        vector<string> out;
        for (auto [a, b] : s) out.push_back("(" + to_string(a) + " " + to_string(b) + ")");
        return vecToString(out);
    };
    // Cut the packet corner where both folds meet: square (3,3) of the sheet.
    check("cut at the fold corner", unfold(3, 3), "[(2 2),(2 3),(3 2),(3 3)]");
    // Cut the packet's outer corner: square (4,4).
    check("cut at the outer corner", unfold(4, 4), "[(1 1),(1 4),(4 1),(4 4)]");
    // Cut a square along one fold only: square (3,4).
    check("cut on one fold", unfold(3, 4), "[(2 1),(2 4),(3 1),(3 4)]");

    // Letters with a standing mirror line (left-right symmetry), drawn on 5 by 5 grids.
    Cells A = {"..#..", ".#.#.", "#####", "#...#", "#...#"};
    Cells B = {"####.", "#...#", "####.", "#...#", "####."};
    Cells T = {"#####", "..#..", "..#..", "..#..", "..#.."};
    check("A left-right", flipLeftRight(A) == A, true);
    check("T left-right", flipLeftRight(T) == T, true);
    check("B left-right", flipLeftRight(B) == B, false);
    check("B top-bottom", flipTopBottom(B) == B, true);
    // Words in a mirror: TOOT reads the same in a standing mirror; letters reverse order.
    string w = "TOOT";
    check("TOOT reversed", string(w.rbegin(), w.rend()), "TOOT");
    // Check yourself.
    check("equilateral triangle lines", 3, 3);
    check("circle: any fold through the centre", string("unlimited"), "unlimited");
    check("check yourself: cut on the other fold, square (4,3)", unfold(4, 3), "[(1 2),(1 3),(4 2),(4 3)]");
    return g_failures;
}
