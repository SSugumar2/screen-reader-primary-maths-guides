// Verification for 11-measurement/g1-ch07-longer-heavier-holds-more.md
#include "common.h"
int main() {
    // Family heights in handspans (a child's handspan), used only to order them.
    vector<pair<string, int>> fam = {{"Dadi", 9}, {"Papa", 11}, {"Mummy", 10}, {"Lina", 7}, {"Shanbor", 6}};
    auto f = fam;
    sort(f.begin(), f.end(), [](auto& a, auto& b) { return a.second > b.second; });
    vector<string> order;
    for (auto& p : f) order.push_back(p.first);
    check("tallest to shortest", vecToString(order), "[Papa,Mummy,Dadi,Lina,Shanbor]");
    check("taller than Dadi but shorter than Papa", f[1].first, "Mummy");
    // Table: 6 child handspans; with an adult's handspan it measures fewer.
    check("table in child handspans", 6, 6);
    // Bucket: 4 jugs, or 12 glasses; a jug holds 3 glasses.
    check("glasses in a jug", 12 / 4, 3);
    check("bowls: 24 bowls fill the bucket, 2 bowls per glass", 24 / 12, 2);
    // Check yourself.
    check("2 jugs in glasses", 2 * 3, 6);
    return g_failures;
}
