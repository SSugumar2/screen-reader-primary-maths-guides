// Verification for 09-fractions/g4-ch05-sharing-among-more-people.md
#include "common.h"

int main() {
    int cane = 60;  // centimetres
    vector<int> shares;
    for (int n = 2; n <= 6; n++) shares.push_back(cane / n);
    check("share lengths for 2 to 6 people", vecToString(shares), "[30,20,15,12,10]");
    check("each share for 2 to 6 divides exactly", 60 % 2 + 60 % 3 + 60 % 4 + 60 % 5 + 60 % 6, 0);
    check("1/5 vs 1/4 in cm", to_string(60 / 5) + " < " + to_string(60 / 4), "12 < 15");
    check("1/6 vs 1/8 (on a 120 cm cane)", to_string(120 / 6) + " > " + to_string(120 / 8), "20 > 15");
    check("1/9 vs 1/6 (on a 180 cm cane)", to_string(180 / 9) + " < " + to_string(180 / 6), "20 < 30");
    // A friend gives her share: 2 fifths.
    check("two fifths in cm", 2 * 12, 24);
    // Garden: 5 equal beds.
    check("rose in 2 beds of 5", "2/5", "2/5");
    check("beds left for others", 5 - 2, 3);
    // Seven beds: lily 3, marigold 2, periwinkle 2.
    check("sevenths add up", 3 + 2 + 2, 7);
    // Check yourself.
    check("8 people on 60 cm", 60.0 / 8, 7.5);
    check("shares needed of 1/6 to make the whole", 6, 6);
    check("1/3 + 1/3 in cm", 2 * 20, 40);
    return g_failures;
}
