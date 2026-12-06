// Verification for 13-data/g2-ch11-picture-graphs.md
#include "common.h"
int main() {
    vector<pair<string, int>> fav = {{"red", 6}, {"green", 3}, {"blue", 5}, {"yellow", 4}};
    int tot = 0;
    for (auto& [k, v] : fav) tot += v;
    check("children asked", tot, 18);
    auto mx = *max_element(fav.begin(), fav.end(), [](auto& a, auto& b) { return a.second < b.second; });
    auto mn = *min_element(fav.begin(), fav.end(), [](auto& a, auto& b) { return a.second < b.second; });
    check("most liked", mx.first, "red");
    check("least liked", mn.first, "green");
    check("red more than green by", 6 - 3, 3);
    check("yellow more than green", 4 > 3, true);
    check("blue less than red", 5 < 6, true);
    // Fruit picnic: apple 4, banana 7, guava 4, mango 5.
    vector<pair<string, int>> fr = {{"apple", 4}, {"banana", 7}, {"guava", 4}, {"mango", 5}};
    int t2 = 0;
    for (auto& [k, v] : fr) t2 += v;
    check("children at the picnic", t2, 20);
    check("guava equal to apple", 4 == 4, true);
    check("banana minus mango", 7 - 5, 2);
    // Check yourself.
    check("blue and yellow together", 5 + 4, 9);
    return g_failures;
}
