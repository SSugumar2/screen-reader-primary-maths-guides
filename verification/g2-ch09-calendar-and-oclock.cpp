// Verification for 12-time-and-calendar/g2-ch09-calendar-and-oclock.md
#include "common.h"
int main() {
    vector<int> days = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    // Knuckle rule: knuckles on one fist, Jan..Jul then start again Aug..Dec.
    // Positions on the fist: knuckle, dip, knuckle, dip, knuckle, dip, knuckle; then knuckle (again), dip, knuckle, dip, knuckle.
    vector<bool> knuckle = {1, 0, 1, 0, 1, 0, 1, 1, 0, 1, 0, 1};
    bool ok = true;
    for (int i = 0; i < 12; i++) {
        if (knuckle[i] && days[i] != 31) ok = false;
        if (!knuckle[i] && days[i] == 31) ok = false;
    }
    check("knuckles are the 31-day months", ok, true);
    int k = 0;
    for (bool b : knuckle) k += b;
    check("months with 31 days", k, 7);
    check("months with 30 days", 4, count(days.begin(), days.end(), 30));
    check("days in a year", accumulate(days.begin(), days.end(), 0), 365);
    check("March and April", 31 + 30, 61);
    // A month of 30 days starting on a Sunday: Sundays on 1, 8, 15, 22, 29.
    vector<int> sundays;
    for (int d = 1; d <= 30; d += 7) sundays.push_back(d);
    check("Sundays", vecToString(sundays), "[1,8,15,22,29]");
    check("number of Sundays", sundays.size(), 5);
    // A month of 30 days starting on a Wednesday: Sundays 5, 12, 19, 26.
    vector<int> s2;
    for (int d = 5; d <= 30; d += 7) s2.push_back(d);
    check("Sundays when the 1st is Wednesday", vecToString(s2), "[5,12,19,26]");
    // O'clock: minute hand on 12; hour hand on the hour.
    check("3 o'clock hands make a quarter turn", 3 * 2, 6);  // 24ths of a turn
    check("6 o'clock hands make a half turn", 6 * 2, 12);
    // Train trip: leaves 8 o'clock morning, arrives 1 o'clock afternoon.
    check("hours on the train", (13 - 8), 5);
    // Check yourself.
    check("February days (not leap year)", days[1], 28);
    check("knuckle for October", knuckle[9], true);
    check("9 o'clock to 12 o'clock", 12 - 9, 3);
    return g_failures;
}
