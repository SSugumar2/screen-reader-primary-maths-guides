// Verification for 14-number-models/g4-ch09-equal-jumps-and-common-landings.md
#include "common.h"
vector<int> lands(int step, int upto) { vector<int> v; for (int n = step; n <= upto; n += step) v.push_back(n); return v; }
vector<int> common(int a, int b, int upto) {
    vector<int> v;
    for (int n = 1; n <= upto; n++) if (n % a == 0 && n % b == 0) v.push_back(n);
    return v;
}
int main() {
    check("frog 3s to 24", vecToString(lands(3, 24)), "[3,6,9,12,15,18,21,24]");
    check("rabbit 4s to 24", vecToString(lands(4, 24)), "[4,8,12,16,20,24]");
    check("both land on", vecToString(common(3, 4, 36)), "[12,24,36]");
    check("jumps to reach 24: frog", 24 / 3, 8);
    check("jumps to reach 24: rabbit", 24 / 4, 6);
    check("does the frog land on 20", 20 % 3 == 0, false);
    check("frog jumps to pass 20", 20 / 3 + 1, 7);
    check("3 and 6 common", vecToString(common(3, 6, 24)), "[6,12,18,24]");
    check("4 and 6 common", vecToString(common(4, 6, 36)), "[12,24,36]");
    // Squirrel 6s, kangaroo 4s: first common landing 12.
    check("first common of 4 and 6", common(4, 6, 36)[0], 12);
    // Check yourself.
    check("2 and 5 common to 30", vecToString(common(2, 5, 30)), "[10,20,30]");
    check("does 5 land on 42", 42 % 5 == 0, false);
    check("first common of 6 and 9", common(6, 9, 54)[0], 18);
    return g_failures;
}
