// Verification for 11-measurement/g3-ch11-pouring-and-balancing.md
#include "common.h"
int main() {
    // Capacities in ml.
    int ladle = 50, glass = 200, jug = 1000, bucket = 10000;
    check("ladles in a glass", glass / ladle, 4);
    check("glasses in a jug", jug / glass, 5);
    check("jugs in a bucket", bucket / jug, 10);
    check("ladles to fill 4 glasses", 4 * glass / ladle, 16);
    check("glasses from 3 jugs", 3 * jug / glass, 15);
    // The juice challenge: 6 small glasses of 150 ml vs 6 big glasses of 300 ml.
    check("6 small glasses", 6 * 150, 900);
    check("6 big glasses", 6 * 300, 1800);
    // Pouring into same-size glasses to compare: Ritu 180, Monu 240, Nita 150.
    vector<pair<string, int>> m = {{"Ritu", 180}, {"Monu", 240}, {"Nita", 150}};
    auto mx = *max_element(m.begin(), m.end(), [](auto& a, auto& b) { return a.second < b.second; });
    auto mn = *min_element(m.begin(), m.end(), [](auto& a, auto& b) { return a.second < b.second; });
    check("most milk", mx.first, "Monu");
    check("Monu overflows a 200 ml glass", 240 > 200, true);
    check("Ritu fits in a 200 ml glass", 180 < 200, true);
    check("least milk", mn.first, "Nita");
    // Balance with packets in grams.
    check("250 g packets to balance 500 g", 500 / 250, 2);
    check("500 g packets in 1 kg", 1000 / 500, 2);
    check("250 g boxes for 1 kg", 1000 / 250, 4);
    check("100 g boxes for 1 kg", 1000 / 100, 10);
    check("50 g boxes for 1 kg", 1000 / 50, 20);
    // Check yourself.
    check("glasses to fill a 2 litre bottle", 2000 / glass, 10);
    check("250 g packets for 2 kg", 2000 / 250, 8);
    return g_failures;
}
