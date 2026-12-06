// Verification for 14-number-models/g2-ch06-bead-string-and-number-line.md
#include "common.h"
int main() {
    // 57 + 34: jump 3 tens, then 4 ones.
    vector<int> stops = {57};
    for (int i = 0; i < 3; i++) stops.push_back(stops.back() + 10);
    for (int i = 0; i < 4; i++) stops.push_back(stops.back() + 1);
    check("57 + 34 stops", vecToString(stops), "[57,67,77,87,88,89,90,91]");
    check("57 + 34", 57 + 34, 91);
    // Crossing a ten: the bead colour changes after 60, 70, 80, 90.
    check("tens crossed from 57 to 91", 91 / 10 - 57 / 10, 4);
    // 75 - 35: back 3 tens then 5 ones.
    vector<int> back = {75};
    for (int i = 0; i < 3; i++) back.push_back(back.back() - 10);
    for (int i = 0; i < 5; i++) back.push_back(back.back() - 1);
    check("75 - 35 stops", vecToString(back), "[75,65,55,45,44,43,42,41,40]");
    check("75 - 35", 75 - 35, 40);
    // 19 - 15 jumping back 10 then 5.
    check("19 - 10", 19 - 10, 9);
    check("9 - 5", 9 - 5, 4);
    // Frog jumps 10 from 7.
    vector<int> f;
    for (int n = 7; n <= 47; n += 10) f.push_back(n);
    check("frog from 7 by tens", vecToString(f), "[7,17,27,37,47]");
    // Counting on: 14 + ? = 20.
    check("14 to 20", 20 - 14, 6);
    // Check yourself.
    check("38 + 25", 38 + 25, 63);
    vector<int> cy = {38, 48, 58, 59, 60, 61, 62, 63};
    check("38 + 25 stops", vecToString(cy), "[38,48,58,59,60,61,62,63]");
    check("62 - 24", 62 - 24, 38);
    return g_failures;
}
