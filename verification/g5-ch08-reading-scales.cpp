// Verification for 11-measurement/g5-ch08-reading-scales.md
#include "common.h"
int main() {
    // Dial scale: one full turn of the pointer = 4 kg = 4000 g. 16 small marks per turn.
    int full = 4000, marks = 16;
    check("grams per small mark", full / marks, 250);
    check("quarter turn", full / 4, 1000);
    check("half turn", full / 2, 2000);
    check("three eighths of a turn", full * 3 / 8, 1500);
    check("pointer 6 marks past zero", 6 * 250, 1500);
    check("1500 g in kg and g", to_string(1500 / 1000) + " kg " + to_string(1500 % 1000) + " g", "1 kg 500 g");
    // Not starting at zero: an empty bowl moves the pointer 1 mark.
    check("bowl", 250, 250);
    check("rice in the bowl reads 9 marks", 9 * 250 - 250, 2000);
    // Conversions.
    check("3 kg 500 g", 3 * 1000 + 500, 3500);
    check("2 kg 250 g", 2 * 1000 + 250, 2250);
    check("5 kg 50 g", 5 * 1000 + 50, 5050);
    check("7 kg 67 g", 7 * 1000 + 67, 7067);
    check("10760 g", to_string(10760 / 1000) + " kg " + to_string(10760 % 1000) + " g", "10 kg 760 g");
    // Measuring jug: 1 litre with marks every 100 ml.
    check("marks on a 1 litre jug", 1000 / 100, 10);
    check("water up to the 7th mark", 7 * 100, 700);
    check("more to make a litre", 1000 - 700, 300);
    // Check yourself.
    check("pointer at a half turn plus 1 mark", 2000 + 250, 2250);
    check("2250 g", to_string(2250 / 1000) + " kg " + to_string(2250 % 1000) + " g", "2 kg 250 g");
    check("4 kg 5 g", 4 * 1000 + 5, 4005);
    check("jug at 4th mark, more for a litre", 1000 - 4 * 100, 600);
    check("6 of 16 marks is three eighths", 6 * 8 == 3 * 16, true);
    return g_failures;
}
