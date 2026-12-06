// Verification for 04-angles-and-turns/g4-ch01-angles-where-lines-meet.md
#include "common.h"

int main() {
    // Letters on a 3 by 3 dot grid. Each angle: (end of one stroke, meeting point, end of other stroke).
    check("L angle at (3,1)", cornerKind({1, 1}, {3, 1}, {3, 3}), "square");
    check("V angle at (3,2)", cornerKind({1, 1}, {3, 2}, {1, 3}), "less");
    check("N angle at (1,1)", cornerKind({3, 1}, {1, 1}, {3, 3}), "less");
    check("N angle at (3,3)", cornerKind({1, 1}, {3, 3}, {1, 3}), "less");
    check("Z angle at (1,3)", cornerKind({1, 1}, {1, 3}, {3, 1}), "less");
    check("Z angle at (3,1)", cornerKind({1, 3}, {3, 1}, {3, 3}), "less");
    check("T left angle at (1,2)", cornerKind({1, 1}, {1, 2}, {3, 2}), "square");
    check("T right angle at (1,2)", cornerKind({1, 3}, {1, 2}, {3, 2}), "square");
    // E: upright (1,1)-(3,1), arms along rows 1, 2, 3 to column 3.
    int eRight = 0;
    vector<string> e = {cornerKind({3, 1}, {1, 1}, {1, 3}), cornerKind({1, 1}, {2, 1}, {2, 3}),
                        cornerKind({3, 1}, {2, 1}, {2, 3}), cornerKind({1, 1}, {3, 1}, {3, 3})};
    for (auto& s : e)
        if (s == "square") eRight++;
    check("E right angles", eRight, 4);
    // Wide angle: the roof of a low hut, apex (2,3), eaves (3,1) and (3,5).
    check("low roof angle", cornerKind({3, 1}, {2, 3}, {3, 5}), "more");
    // Steep roof: apex (1,3), eaves (3,2) and (3,4).
    check("steep roof angle", cornerKind({3, 2}, {1, 3}, {3, 4}), "less");
    // Roof at exactly a right angle: apex (1,3), eaves (3,1) and (3,5).
    check("right-angled roof", cornerKind({3, 1}, {1, 3}, {3, 5}), "square");
    // Check yourself: the letter K: upright (1,1)-(3,1), arms from (2,1) to (1,3) and (3,3).
    check("K angle between arms", cornerKind({1, 3}, {2, 1}, {3, 3}), "less");
    check("K angle between upper arm and upright", cornerKind({1, 1}, {2, 1}, {1, 3}), "less");
    check("A apex (1,2) with feet (3,1) and (3,3)", cornerKind({3, 1}, {1, 2}, {3, 3}), "less");
    return g_failures;
}
