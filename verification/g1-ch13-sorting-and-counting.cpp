// Verification for 13-data/g1-ch13-sorting-and-counting.md
#include "common.h"
int main() {
    // The toy basket: 5 cars, 3 dolls, 4 balls, 3 blocks.
    map<string, int> t = {{"cars", 5}, {"dolls", 3}, {"balls", 4}, {"blocks", 3}};
    check("total toys", t["cars"] + t["dolls"] + t["balls"] + t["blocks"], 15);
    check("cars more than dolls by", t["cars"] - t["dolls"], 2);
    check("dolls equal blocks", t["dolls"] == t["blocks"], true);
    check("balls less than cars", t["balls"] < t["cars"], true);
    string most, least;
    int hi = -1, lo = 99;
    for (auto& [k, v] : t) {
        if (v > hi) hi = v, most = k;
        if (v < lo) lo = v, least = k;
    }
    check("most", most, "cars");
    check("fewest (first of the tie)", lo, 3);
    // Names by number of letters (our class): Ravi 4, Anu 3, Meena 5, Om 2, Kabir 5, Sita 4, Raj 3.
    vector<string> names = {"Ravi", "Anu", "Meena", "Om", "Kabir", "Sita", "Raj"};
    int three = 0, four = 0, more = 0, fewer = 0;
    for (auto& n : names) {
        int L = n.size();
        if (L == 3) three++;
        else if (L == 4) four++;
        else if (L > 4) more++;
        else fewer++;
    }
    check("3 letters", three, 2);
    check("4 letters", four, 2);
    check("more than 4", more, 2);
    check("fewer than 3", fewer, 1);
    // Check yourself.
    check("balls minus blocks", 4 - 3, 1);
    check("dolls after adding 2 equal cars", 3 + 2 == 5, true);
    return g_failures;
}
