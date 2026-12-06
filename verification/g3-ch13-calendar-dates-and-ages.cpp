// Verification for 12-time-and-calendar/g3-ch13-calendar-dates-and-ages.md
#include "common.h"
int main() {
    const char* wd[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    // A 31-day month that starts on a Monday.
    auto day = [&](int date) { return string(wd[(date - 1) % 7]); };
    check("1st", day(1), "Monday");
    check("22nd", day(22), "Monday");
    check("three days after the 22nd", to_string(22 + 3) + " " + day(25), "25 Thursday");
    vector<int> thu;
    for (int d = 1; d <= 31; d++)
        if (day(d) == "Thursday") thu.push_back(d);
    check("Thursdays", vecToString(thu), "[4,11,18,25]");
    int sun = 0;
    for (int d = 1; d <= 31; d++) sun += day(d) == "Sunday";
    check("Sundays", sun, 4);
    int mon = 0;
    for (int d = 1; d <= 31; d++) mon += day(d) == "Monday";
    check("Mondays", mon, 5);
    // School closes on the 7th for 15 days: closed 7th..21st, opens 22nd.
    check("school opens", 7 + 15, 22);
    // Weeks in a year.
    check("weeks in 365 days", to_string(365 / 7) + " weeks and " + to_string(365 % 7) + " day", "52 weeks and 1 day");
    // Ages: born 2 May 2015.
    check("age on 2 May 2025", 2025 - 2015, 10);
    check("age in 2030 (after the birthday)", 2030 - 2015, 15);
    check("eighth birthday year", 2015 + 8, 2023);
    check("months old on 2 August 2015", 8 - 5, 3);
    check("certificate on 18 May: days after birth", 18 - 2, 16);
    // Hetal is twice as old as her brother and 10 years older.
    int bro = 10, het = 20;
    check("Hetal twice brother", het == 2 * bro, true);
    check("Hetal 10 older", het - bro, 10);
    // Minutes: minute hand from 12 to 3.
    check("12 to 3 in minutes", 3 * 5, 15);
    check("breakfast 7:00 to 7:15", 15 - 0, 15);
    // Check yourself.
    check("Wednesdays", vecToString(vector<int>{3, 10, 17, 24, 31}), vecToString([&] { vector<int> v; for (int d = 1; d <= 31; d++) if (day(d) == "Wednesday") v.push_back(d); return v; }()));
    check("53 weeks in days", 53 * 7, 371);
    check("52 weeks in days", 52 * 7, 364);
    check("the 7th is", day(7), "Sunday");
    check("the 22nd is", day(22), "Monday");
    check("10 days after the 25th in a 31-day month", 25 + 10 - 31, 4);
    return g_failures;
}
