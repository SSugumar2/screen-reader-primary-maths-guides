// Verification for 11-measurement/g3-ch10-metre-rope-and-body-measures.md
#include "common.h"
int main() {
    check("1 m in cm", 100, 100);
    check("half metre", 100 / 2, 50);
    check("quarter metre", 100 / 4, 25);
    check("two halves", 50 + 50, 100);
    check("four quarters", 25 * 4, 100);
    check("two quarters make a half", 25 + 25, 50);
    // A child 128 cm tall: 1 m and 28 cm more.
    check("128 cm", to_string(128 / 100) + " m " + to_string(128 % 100) + " cm", "1 m 28 cm");
    // Table through the door: door 90 cm wide; table 150 long, 80 wide.
    check("length fits?", 150 <= 90, false);
    check("breadth fits?", 80 <= 90, true);
    // A long jump of 2 ropes and a half rope.
    check("jump", 100 + 100 + 50, 250);
    // Check yourself.
    check("3 quarter ropes", 3 * 25, 75);
    check("75 cm more or less than a metre", 75 < 100, true);
    check("1 m 15 cm", 100 + 15, 115);
    check("box 70 side fits 90 door", 70 <= 90, true);
    check("128 cm is", 100 + 28, 128);
    return g_failures;
}
