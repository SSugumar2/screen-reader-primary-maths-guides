// Verification for 12-time-and-calendar/g1-ch10-parts-of-the-day.md
#include "common.h"
int main() {
    vector<string> day = {"wake up", "brush teeth", "bath", "breakfast", "school", "lunch", "rest", "play", "study", "dinner", "story", "sleep"};
    auto pos = [&](const string& s) { return int(find(day.begin(), day.end(), s) - day.begin()); };
    check("activities in Pihu's day", day.size(), 12);
    check("just before breakfast", day[pos("breakfast") - 1], "bath");
    check("just after lunch", day[pos("lunch") + 1], "rest");
    check("lunch comes before play", pos("lunch") < pos("play"), true);
    check("last of the day", day.back(), "sleep");
    // Sun direction through the day (facing south at noon, sun overhead-ish).
    vector<string> sun = {"low in the east", "high overhead", "low in the west", "set"};
    check("parts of the day", sun.size(), 4);
    // Longer or shorter: brushing about 2 minutes, school about 6 hours.
    check("school longer than brushing (minutes)", 6 * 60 > 2, true);
    check("check yourself: just before dinner", day[pos("dinner") - 1], "study");
    return g_failures;
}
