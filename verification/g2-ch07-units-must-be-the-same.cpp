// Verification for 11-measurement/g2-ch07-units-must-be-the-same.md
#include "common.h"
int main() {
    // The king's handspan is 25 cm, the carpenter's 20 cm, the little prince's 10 cm.
    int bedMade = 10 * 20;  // the carpenter makes 10 of HIS handspans
    check("bed made, in cm", bedMade, 200);
    check("king measures it", bedMade / 25, 8);
    check("prince measures it", bedMade / 10, 20);
    check("bed the king wanted, in cm", 10 * 25, 250);
    check("bed is too short by", 250 - 200, 50);
    // A stick cut to the king's handspan, given to the carpenter.
    check("10 stick-lengths", 10 * 25, 250);
    // Blocks stacked: giraffe 9, elephant 5, monkey 3.
    check("giraffe minus monkey in blocks", 9 - 3, 6);
    // Balance: 1 watermelon = 6 mangoes; 1 coconut = 2 mangoes.
    check("coconuts to balance the watermelon", 6 / 2, 3);
    // Nimbu pani for 3 glasses.
    check("water", 3 * 1, 3);
    check("sugar spoons", 3 * 1, 3);
    check("lemon juice spoons", 3 * 2, 6);
    check("salt pinches", 3 * 1, 3);
    // Check yourself.
    check("coconuts for 2 watermelons", 2 * 3, 6);
    check("lemon juice for 5 glasses", 5 * 2, 10);
    return g_failures;
}
