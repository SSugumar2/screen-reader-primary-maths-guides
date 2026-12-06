// Verification for 05-patterns/g4-ch03-odd-even-and-grouping.md
#include "common.h"

int main() {
    // Pairs.
    check("7 as pairs", to_string(7 / 2) + " pairs and " + to_string(7 % 2), "3 pairs and 1");
    check("10 as pairs", to_string(10 / 2) + " pairs and " + to_string(10 % 2), "5 pairs and 0");
    // Even/odd counts 1 to 20 and 1 to 100.
    int e = 0, o = 0;
    for (int n = 1; n <= 100; n++) (n % 2 ? o : e)++;
    check("even and odd from 1 to 100", to_string(e) + " " + to_string(o), "50 50");
    // Sums.
    bool ee = true, oo = true, eo = true;
    for (int a = 1; a <= 30; a++)
        for (int b = 1; b <= 30; b++) {
            if (a % 2 == 0 && b % 2 == 0 && (a + b) % 2 != 0) ee = false;
            if (a % 2 == 1 && b % 2 == 1 && (a + b) % 2 != 0) oo = false;
            if (a % 2 == 0 && b % 2 == 1 && (a + b) % 2 != 1) eo = false;
        }
    check("even + even is even", ee, true);
    check("odd + odd is even", oo, true);
    check("even + odd is odd", eo, true);
    check("5 + 7", 5 + 7, 12);
    // Last digit rule.
    for (int n : {30, 78, 415, 99, 154}) check("last digit of " + to_string(n), (n % 10) % 2 == n % 2, true);
    // Grouping: coconut trees seen from the top, 4 rows of 6.
    check("trees", 4 * 6, 24);
    check("trees by columns", 6 * 4, 24);
    // Trays: 3 trays stacked, each with 3 rows of 4 laddoos.
    check("laddoos per tray", 3 * 4, 12);
    check("laddoos in 3 trays", 3 * 12, 36);
    // Check yourself.
    check("23 is odd", 23 % 2, 1);
    check("23 as pairs", to_string(23 / 2) + " pairs and " + to_string(23 % 2), "11 pairs and 1");
    check("2 rows of 9 = 18 is even", (2 * 9) % 2, 0);
    check("before and after 8", to_string(7 % 2) + to_string(9 % 2), "11");
    return g_failures;
}
