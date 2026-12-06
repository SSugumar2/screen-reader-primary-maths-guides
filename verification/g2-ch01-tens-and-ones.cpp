// Verification for 14-number-models/g2-ch01-tens-and-ones.md
#include "common.h"
string to(int n) { return to_string(n / 10) + " tens " + to_string(n % 10) + " ones"; }
int main() {
    check("fingers on two hands", 5 + 5, 10);
    check("43", to(43), "4 tens 3 ones");
    check("34", to(34), "3 tens 4 ones");
    check("43 more than 34", 43 > 34, true);
    check("47 vs 43: same tens, more ones", 47 > 43, true);
    check("25 chikoos", to(25), "2 tens 5 ones");
    check("58 chikoos", to(58), "5 tens 8 ones");
    check("trays for 43 oranges", (43 + 9) / 10, 5);
    check("full trays for 43", 43 / 10, 4);
    check("ten strips in 100", 100 / 10, 10);
    check("7 yellow strips + 3 red strips", 7 * 10 + 3 * 10, 100);
    // Exchange game: 13 units -> 1 ten strip and 3 units.
    check("13 units exchanged", to(13), "1 tens 3 ones");
    // Check yourself.
    check("72", to(72), "7 tens 2 ones");
    check("27 vs 72", 27 < 72, true);
    check("largest two-digit", 99, 99);
    check("6 tens 0 ones", 6 * 10, 60);
    return g_failures;
}
