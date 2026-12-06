// Verification for 11-measurement/g4-ch06-reading-a-ruler.md
#include "common.h"
int main() {
    // Measurements in millimetres to avoid fractions.
    check("1 cm in mm", 10, 10);
    check("1 m in cm", 100, 100);
    check("1 m in mm", 100 * 10, 1000);
    // Eraser from 0 to the 4 cm mark and 5 small marks more.
    int eraser = 4 * 10 + 5;
    check("eraser", eraser, 45);
    check("eraser in cm and mm", to_string(eraser / 10) + " cm " + to_string(eraser % 10) + " mm", "4 cm 5 mm");
    // Pencil laid from the 2 cm mark to the 9 cm mark and 5 small marks.
    int start = 20, end = 95;
    check("pencil length", end - start, 75);
    check("pencil wrong reading", end, 95);
    // Counting centimetre gaps, not numbers.
    check("gaps from 2 to 9", 9 - 2, 7);
    // Plant growth: week 1 30 mm, week 2 47 mm, week 3 65 mm.
    check("growth week 1 to 2", 47 - 30, 17);
    check("growth week 2 to 3", 65 - 47, 18);
    // Check yourself.
    check("from 3 cm mark to 8 cm 2 mm", 82 - 30, 52);
    check("36 mm", to_string(36 / 10) + " cm " + to_string(36 % 10) + " mm", "3 cm 6 mm");
    check("2 m 15 cm in cm", 2 * 100 + 15, 215);
    return g_failures;
}
