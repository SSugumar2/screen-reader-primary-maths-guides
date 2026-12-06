// Verification for 09-fractions/g3-ch08-halves-and-quarters.md
#include "common.h"

int main() {
    // A square sheet marked as 4 by 4 small squares.
    int whole = 16;
    check("half of 16 squares", whole / 2, 8);
    check("quarter of 16 squares", whole / 4, 4);
    check("three quarters", 3 * whole / 4, 12);
    check("two quarters equal a half", 2 * (whole / 4), whole / 2);
    // Standing fold: columns 1-2 versus 3-4.
    check("left half squares", area(rectangle(4, 2)), 8);
    // Slanting fold corner to corner: count in half-squares (triangles).
    // Above the diagonal: 6 whole squares + 4 half squares.
    int wholeAbove = 0, halfOnLine = 0;
    for (int r = 1; r <= 4; r++)
        for (int c = 1; c <= 4; c++) {
            if (c > r) wholeAbove++;
            if (c == r) halfOnLine++;
        }
    check("whole squares above the diagonal", wholeAbove, 6);
    check("squares cut by the diagonal", halfOnLine, 4);
    check("above the diagonal in squares", wholeAbove * 2 + halfOnLine, 16);  // counted in half-squares: 16 halves = 8 squares
    // A strange half: rows 1 and 3 coloured.
    check("rows 1 and 3", 4 + 4, 8);
    // Half and double.
    check("half of 8", 8 / 2, 4);
    check("double of 5", 2 * 5, 10);
    check("double of 7", 2 * 7, 14);
    check("13 from double of 7", 14 - 13, 1);
    check("half of 14", 14 / 2, 7);
    check("5 from half of 14", 7 - 5, 2);
    // Flowers: 16 each.
    check("half of 16 flowers", 16 / 2, 8);
    check("quarter of 16 flowers", 16 / 4, 4);
    check("half is double the quarter", 8 == 2 * 4, true);
    // Check yourself.
    check("quarter of 12 marbles", 12 / 4, 3);
    check("three quarters of 12", 3 * 12 / 4, 9);
    check("half of 2 by 6 grid", area(rectangle(2, 6)) / 2, 6);
    return g_failures;
}
