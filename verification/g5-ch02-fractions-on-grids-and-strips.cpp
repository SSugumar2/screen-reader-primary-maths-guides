// Verification for 09-fractions/g5-ch02-fractions-on-grids-and-strips.md
#include "common.h"

int main() {
    // A grid of 4 rows of 6 squares: 24 squares.
    int W = area(rectangle(4, 6));
    check("grid squares", W, 24);
    check("1/8", W / 8, 3);
    check("1/6", W / 6, 4);
    check("1/12", W / 12, 2);
    check("1/3", W / 3, 8);
    check("1/3 = 2/6", W / 3 == 2 * (W / 6), true);
    check("1/3 = 4/12", W / 3 == 4 * (W / 12), true);
    check("1/2 = 3/6 = 6/12 = 4/8", W / 2 == 3 * (W / 6) && W / 2 == 6 * (W / 12) && W / 2 == 4 * (W / 8), true);
    // Fraction strips on a 24-unit whole.
    check("1/2 + 1/4 + 1/4", 12 + 6 + 6, 24);
    check("1/6 pieces in 1/3", 8 / 4, 2);
    check("1/12 pieces in 1/4", 6 / 2, 3);
    check("1/8 pieces in 1/2", 12 / 3, 4);
    // Comparing: same bottom number.
    check("3/8 vs 5/8", to_string(3 * 3) + " < " + to_string(5 * 3), "9 < 15");
    // Same top number: 2/3 vs 2/4 (both on 24).
    check("2/3 vs 2/4", to_string(2 * 8) + " > " + to_string(2 * 6), "16 > 12");
    // Compared with a half (12 squares): 5/12 and 4/6.
    check("5/12 in squares", 5 * 2, 10);
    check("4/6 in squares", 4 * 4, 16);
    // More than a whole: 5 quarter-parathas.
    check("5 quarters as wholes", to_string(5 / 4) + " and " + to_string(5 % 4) + " quarter", "1 and 1 quarter");
    check("7 halves", to_string(7 / 2) + " and " + to_string(7 % 2) + " half", "3 and 1 half");
    // Wholes must be the same: half of a 12-square bar vs a third of a 24-square bar.
    check("half of small bar", 12 / 2, 6);
    check("third of big bar", 24 / 3, 8);
    // Check yourself.
    check("how many 1/12 in 1/3", 8 / 2, 4);
    check("3/4 vs 5/8", to_string(3 * 6) + " > " + to_string(5 * 3), "18 > 15");
    check("9/4", to_string(9 / 4) + " and " + to_string(9 % 4), "2 and 1");
    return g_failures;
}
