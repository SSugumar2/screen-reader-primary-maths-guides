// Verification for 05-patterns/g1-ch09-repeating-patterns.md
#include "common.h"

// Item at position n (counting from 1) of a pattern whose repeating part is unit.
string at(const vector<string>& unit, int n) { return unit[(n - 1) % unit.size()]; }
string run(const vector<string>& unit, int from, int to) {
    vector<string> v;
    for (int n = from; n <= to; n++) v.push_back(at(unit, n));
    return vecToString(v);
}

int main() {
    vector<string> A = {"red", "blue"};
    vector<string> B = {"clap", "clap", "stamp"};
    vector<string> D = {"mango leaf", "marigold", "marigold"};
    check("A first 6", run(A, 1, 6), "[red,blue,red,blue,red,blue]");
    check("A next 3 after 6", run(A, 7, 9), "[red,blue,red]");
    check("B first 9", run(B, 1, 9), "[clap,clap,stamp,clap,clap,stamp,clap,clap,stamp]");
    check("B next 3", run(B, 10, 12), "[clap,clap,stamp]");
    check("B 10th", at(B, 10), "clap");
    check("B 12th", at(B, 12), "stamp");
    check("D first 7", run(D, 1, 7), "[mango leaf,marigold,marigold,mango leaf,marigold,marigold,mango leaf]");
    check("D missing 8th", at(D, 8), "marigold");
    check("D 20th", at(D, 20), "marigold");
    check("D toran of 12 has mango leaves", 12 / 3, 4);
    // big, small, small, big, small, small: the repeating part is 3 long.
    vector<string> E = {"big", "small", "small"};
    check("E first 6", run(E, 1, 6), "[big,small,small,big,small,small]");
    // Check yourself.
    vector<string> Q = {"star", "moon", "moon", "sun"};
    check("Q next 4 after 8", run(Q, 9, 12), "[star,moon,moon,sun]");
    check("Q unit length", Q.size(), 4);
    vector<string> R = {"A", "B"};
    check("AB AB pattern 7th", at(R, 7), "A");
    return g_failures;
}
