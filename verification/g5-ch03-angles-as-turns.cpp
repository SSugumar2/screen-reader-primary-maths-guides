// Verification for 04-angles-and-turns/g5-ch03-angles-as-turns.md
#include "common.h"

// Turns are measured in 24ths of a full turn so that halves, quarters, sixths, eighths and twelfths are whole numbers.
const int FULL = 24;
string kindOfTurn(int t) {
    t %= FULL;
    if (t == 0) return "full or none";
    if (t < 6) return "acute";
    if (t == 6) return "right";
    if (t < 12) return "obtuse";
    if (t == 12) return "straight";
    return "more than straight";
}
int minutes(int t24) { return t24 * 60 / FULL; }
string facing(int start, int quarters) {
    // 0 north, 1 east, 2 south, 3 west; positive quarters are clockwise.
    const char* d[] = {"north", "east", "south", "west"};
    return d[((start + quarters) % 4 + 4) % 4];
}

int main() {
    int half = 12, quarter = 6, eighth = 3, sixth = 4, twelfth = 2;
    check("two half turns", 2 * half, FULL);
    check("two quarter turns make a half", 2 * quarter, half);
    check("four quarter turns", 4 * quarter, FULL);
    check("two eighths make a quarter", 2 * eighth, quarter);
    check("half a sixth is a twelfth", sixth / 2, twelfth);
    check("1/8 turn", kindOfTurn(eighth), "acute");
    check("1/4 turn", kindOfTurn(quarter), "right");
    check("3/8 turn", kindOfTurn(3 * eighth), "obtuse");
    check("1/4 + 1/8 is 3/8", quarter + eighth, 3 * eighth);
    check("1/2 turn", kindOfTurn(half), "straight");
    check("3/4 turn", kindOfTurn(3 * quarter), "more than straight");
    check("1/6 turn", kindOfTurn(sixth), "acute");
    check("1/3 turn", kindOfTurn(2 * sixth), "obtuse");
    // Two acute turns can make an obtuse turn: 1/6 + 1/6.
    check("two 1/6 turns", kindOfTurn(2 * sixth), "obtuse");
    check("two 1/12 turns", kindOfTurn(2 * twelfth), "acute");
    // Minute hand.
    check("quarter turn minutes", minutes(quarter), 15);
    check("half turn minutes", minutes(half), 30);
    check("three quarter turn minutes", minutes(3 * quarter), 45);
    check("full turn minutes", minutes(FULL), 60);
    check("1/12 turn minutes", minutes(twelfth), 5);
    check("1/6 turn minutes", minutes(sixth), 10);
    check("4/12 turn minutes", minutes(4 * twelfth), 20);
    check("1/8 turn minutes", to_string(eighth * 60 / 24.0).substr(0, 4), "7.50");
    // Facing directions.
    check("north, quarter clockwise", facing(0, 1), "east");
    check("north, half turn", facing(0, 2), "south");
    check("north, three quarters clockwise", facing(0, 3), "west");
    check("north, quarter anticlockwise", facing(0, -1), "west");
    check("east, half turn", facing(1, 2), "west");
    check("check yourself: south, quarter clockwise", facing(2, 1), "west");
    check("check yourself: west, three quarters anticlockwise", facing(3, -3), "north");
    check("check yourself: 25 minutes is how many twelfths", 25 / 5, 5);
    check("5/12 turn", kindOfTurn(5 * twelfth), "obtuse");
    return g_failures;
}
