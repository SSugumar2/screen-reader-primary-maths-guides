// Verification for 13-data/g5-ch15-pictographs-and-bar-graphs.md
#include "common.h"
int main() {
    // Shop: one picture = 5 items. Toys 30, board games 15, sports items 25.
    int scale = 5;
    check("toy pictures", 30 / scale, 6);
    check("board game pictures", 15 / scale, 3);
    check("sports pictures", 25 / scale, 5);
    check("total items", 30 + 15 + 25, 70);
    check("pictures used", 6 + 3 + 5, 14);
    // With a scale of 10, sports items need two and a half pictures.
    check("sports at scale 10 (halves)", 25 * 2 / 10, 5);
    // Two-wheelers, one picture = 3: Monday 7 pictures, Wednesday 4, Friday 5 and a third.
    check("Monday", 7 * 3, 21);
    check("Wednesday", 4 * 3, 12);
    check("Friday", 5 * 3 + 1, 16);
    check("total over 3 days", 21 + 12 + 16, 49);
    check("Wednesday fewer than Monday", 21 - 12, 9);
    check("Friday more than Wednesday", 16 - 12, 4);
    // Bar graphs: hours in a day.
    vector<int> raman = {9, 6, 2, 3, 4};   // sleeping, school, studying, eating and playing, other
    vector<int> sheela = {8, 6, 3, 4, 3};
    check("Raman total", accumulate(raman.begin(), raman.end(), 0), 24);
    check("Sheela total", accumulate(sheela.begin(), sheela.end(), 0), 24);
    check("more sleep", raman[0] > sheela[0], true);
    check("same school hours", raman[1] == sheela[1], true);
    check("Sheela studies more by", sheela[2] - raman[2], 1);
    check("tallest bar for both is sleeping", *max_element(raman.begin(), raman.end()) == raman[0] && *max_element(sheela.begin(), sheela.end()) == sheela[0], true);
    // Check yourself.
    check("board games at scale 3", 15 / 3, 5);
    check("Raman sleep + school", 9 + 6, 15);
    check("Sheela other vs Raman other", 4 - 3, 1);
    return g_failures;
}
