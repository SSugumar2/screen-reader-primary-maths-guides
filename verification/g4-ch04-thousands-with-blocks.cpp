// Verification for 14-number-models/g4-ch04-thousands-with-blocks.md
#include "common.h"
int main() {
    check("ones in a rod", 10, 10);
    check("ones in a flat (10 by 10)", 10 * 10, 100);
    check("ones in a big cube (10 by 10 by 10)", 10 * 10 * 10, 1000);
    check("flats in a big cube", 1000 / 100, 10);
    // 2345.
    int n = 2345;
    check("2345 blocks", to_string(n / 1000) + " " + to_string(n / 100 % 10) + " " + to_string(n / 10 % 10) + " " + to_string(n % 10), "2 3 4 5");
    // Breaking up 1000.
    check("10 hundreds", 10 * 100, 1000);
    check("9 hundreds 10 tens", 9 * 100 + 10 * 10, 1000);
    check("9 hundreds 9 tens 10 ones", 900 + 90 + 10, 1000);
    // Regrouping: 1 hundred, 12 tens, 14 ones.
    int v = 100 + 12 * 10 + 14;
    check("1 hundred 12 tens 14 ones", v, 234);
    check("regrouped", to_string(v / 100) + " hundreds " + to_string(v / 10 % 10) + " tens " + to_string(v % 10) + " ones", "2 hundreds 3 tens 4 ones");
    // Zero in a place: 3 big cubes, no flats, 5 rods, 0 cubes.
    check("3050", 3 * 1000 + 0 * 100 + 5 * 10 + 0, 3050);
    // Comparing 2345 and 2435: same thousands, compare hundreds.
    check("2435 bigger", 2435 > 2345, true);
    // Check yourself.
    check("4 thousands 2 hundreds 7 ones", 4000 + 200 + 7, 4207);
    check("2 hundreds 15 tens", 200 + 150, 350);
    check("rods in a big cube", 1000 / 10, 100);
    return g_failures;
}
