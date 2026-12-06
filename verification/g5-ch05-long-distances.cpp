// Verification for 11-measurement/g5-ch05-long-distances.md
#include "common.h"
int main() {
    check("1 km in m", 1000, 1000);
    // A school track of 250 m: laps for 1 km.
    check("laps of 250 m in 1 km", 1000 / 250, 4);
    // 3 km race, water every 500 m (not at the start).
    vector<int> w;
    for (int d = 500; d <= 3000; d += 500) w.push_back(d);
    check("water stations", vecToString(w), "[500,1000,1500,2000,2500,3000]");
    check("number of water stations", w.size(), 6);
    check("not counting the finish", w.size() - 1, 5);
    // Our own railway line: distances from the first station.
    vector<pair<string, int>> line = {{"Hillpur", 0}, {"Rivergaon", 85}, {"Kothapet", 240}, {"Saltbay", 410}, {"Palmcoast", 655}};
    check("whole route", line.back().second, 655);
    check("Rivergaon to Kothapet", 240 - 85, 155);
    check("Kothapet to Saltbay", 410 - 240, 170);
    check("Saltbay to Palmcoast", 655 - 410, 245);
    check("longest gap", max({85, 155, 170, 245}), 245);
    check("Rivergaon to Saltbay", 410 - 85, 325);
    check("same as adding the gaps", 155 + 170, 325);
    // Check yourself.
    check("Hillpur to Kothapet", 240, 240);
    check("Kothapet to Palmcoast", 655 - 240, 415);
    check("2 km 300 m", 2 * 1000 + 300, 2300);
    return g_failures;
}
