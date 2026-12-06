// Verification for 13-data/g4-ch14-tally-marks-and-overlapping-groups.md
#include "common.h"
int main() {
    // Responses, in the order given, for the question "Which ONE fruit do you like the most?"
    string r = "MBGMOMBMGMMBOGMBMMGBMOMBM";  // M mango, B banana, G guava, O orange
    map<char, int> c;
    for (char ch : r) c[ch]++;
    check("responses", r.size(), 25);
    check("mango", c['M'], 12);
    check("banana", c['B'], 6);
    check("guava", c['G'], 4);
    check("orange", c['O'], 3);
    auto tally = [](int n) { return to_string(n / 5) + " groups of five and " + to_string(n % 5); };
    check("mango tally", tally(12), "2 groups of five and 2");
    check("banana tally", tally(6), "1 groups of five and 1");
    check("guava tally", tally(4), "0 groups of five and 4");
    check("orange tally", tally(3), "0 groups of five and 3");
    // Running tally after the first 10 responses.
    map<char, int> c10;
    for (int i = 0; i < 10; i++) c10[r[i]]++;
    check("after 10: mango", c10['M'], 5);
    check("after 10: banana", c10['B'], 2);
    check("after 10: guava", c10['G'], 2);
    check("after 10: orange", c10['O'], 1);
    // Chess and cricket: 30 children; 12 play chess, 18 cricket, 5 both.
    int chess = 12, cricket = 18, both = 5, all = 30;
    check("chess only", chess - both, 7);
    check("cricket only", cricket - both, 13);
    check("at least one", chess + cricket - both, 25);
    check("neither", all - (chess + cricket - both), 5);
    check("wrong total if you just add", chess + cricket, 30);
    // Check yourself.
    check("tally 17", tally(17), "3 groups of five and 2");
    check("both 5: children in chess hoop", 7 + 5, 12);
    return g_failures;
}
