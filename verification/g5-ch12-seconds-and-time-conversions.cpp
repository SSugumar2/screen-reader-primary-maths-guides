// Verification for 12-time-and-calendar/g5-ch12-seconds-and-time-conversions.md
#include "common.h"
int main() {
    check("seconds in a minute", 60, 60);
    check("seconds hand: one mark is", 60 / 60, 1);
    check("seconds hand from 12 to 3", 3 * 5, 15);
    check("seconds in an hour", 60 * 60, 3600);
    // Race times in seconds.
    vector<pair<string, int>> race = {{"Asha", 14}, {"Bilal", 12}, {"Chitra", 15}, {"Dev", 13}};
    sort(race.begin(), race.end(), [](auto& a, auto& b) { return a.second < b.second; });
    vector<string> order;
    for (auto& r : race) order.push_back(r.first);
    check("finishing order", vecToString(order), "[Bilal,Dev,Asha,Chitra]");
    check("winner ahead of last by", 15 - 12, 3);
    // Conversions.
    check("2 h in min", 2 * 60, 120);
    check("3 h in min", 3 * 60, 180);
    check("1 h 25 min", 60 + 25, 85);
    check("100 min", to_string(100 / 60) + " h " + to_string(100 % 60) + " min", "1 h 40 min");
    check("150 min", to_string(150 / 60) + " h " + to_string(150 % 60) + " min", "2 h 30 min");
    check("90 s", to_string(90 / 60) + " min " + to_string(90 % 60) + " s", "1 min 30 s");
    // Counting seconds: one-thousand-one...
    check("count to 10 one-thousands", 10, 10);
    // Check yourself.
    check("4 h in min", 4 * 60, 240);
    check("75 s", to_string(75 / 60) + " min " + to_string(75 % 60) + " s", "1 min 15 s");
    check("half an hour in seconds", 30 * 60, 1800);
    return g_failures;
}
