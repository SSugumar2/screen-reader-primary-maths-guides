// Verification for 12-time-and-calendar/g4-ch12-hours-minutes-am-pm.md
#include "common.h"
bool leap(int y) { return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0; }
string to24(int h12, int m, bool pm) {
    int h = h12 % 12 + (pm ? 12 : 0);
    char b[8];
    snprintf(b, sizeof b, "%02d:%02d", h, m);
    return b;
}
int main() {
    check("2024 leap", leap(2024), true);
    check("2025 leap", leap(2025), false);
    vector<int> ly;
    for (int y = 2016; y <= 2036; y++)
        if (leap(y)) ly.push_back(y);
    check("leap years 2016 to 2036", vecToString(ly), "[2016,2020,2024,2028,2032,2036]");
    check("days in a leap year", 366, 365 + 1);
    // A child born on 29 February 2016 has a real birthday date only in leap years.
    check("29 February birthdays from 2017 to 2028", (int)count_if(ly.begin(), ly.end(), [](int y) { return y > 2016 && y <= 2028; }), 3);
    // Same date next month: a 31-day month moves the weekday on by 3; 30 days by 2.
    check("31 days is 4 weeks and", 31 % 7, 3);
    check("30 days is 4 weeks and", 30 % 7, 2);
    // 15 July is a Monday -> 15 August is Thursday (July has 31 days).
    const char* wd[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    check("15 August", string(wd[(0 + 31) % 7]), "Thursday");
    check("15 September", string(wd[(0 + 31 + 31) % 7]), "Sunday");
    check("15 October", string(wd[(0 + 31 + 31 + 30) % 7]), "Tuesday");
    // AM/PM and 24-hour.
    check("12:00 AM", to24(12, 0, false), "00:00");
    check("9:45 AM", to24(9, 45, false), "09:45");
    check("12:00 PM", to24(12, 0, true), "12:00");
    check("3:00 PM", to24(3, 0, true), "15:00");
    check("5:20 PM", to24(5, 20, true), "17:20");
    check("8:00 PM", to24(8, 0, true), "20:00");
    check("11:45 PM", to24(11, 45, true), "23:45");
    // Minutes between times.
    check("8:20 to 8:35", 35 - 20, 15);
    check("9:50 to 10:15", (60 - 50) + 15, 25);
    // Hours in a day: the hour hand goes round twice.
    check("hours in a day", 2 * 12, 24);
    // Doctor's day from 6 AM to 6 AM next day.
    check("6 AM to 6 PM", 12, 12);
    // Half and quarter hours: minute hand positions.
    check("quarter past: minute hand on", 15 / 5, 3);
    check("half past: minute hand on", 30 / 5, 6);
    check("quarter to: minute hand on", 45 / 5, 9);
    // Hour hand at half past 3 is halfway between 3 and 4: in minute marks 3*5 + 30/12.
    check("hour hand at 3:30 in minute marks (x2)", 2 * (3 * 5) + 30 / 6, 35);
    // Check yourself.
    check("7:30 PM", to24(7, 30, true), "19:30");
    check("2028 leap", leap(2028), true);
    check("10:40 to 11:05", (60 - 40) + 5, 25);
    return g_failures;
}
