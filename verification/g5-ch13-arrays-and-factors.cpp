// Verification for 14-number-models/g5-ch13-arrays-and-factors.md
#include "common.h"
vector<string> arrays(int n) {
    vector<string> v;
    for (int r = 1; r <= n; r++) if (n % r == 0 && r <= n / r) v.push_back(to_string(r) + "x" + to_string(n / r));
    return v;
}
vector<int> factors(int n) { vector<int> v; for (int d = 1; d <= n; d++) if (n % d == 0) v.push_back(d); return v; }
int main() {
    check("12 arrays", vecToString(arrays(12)), "[1x12,2x6,3x4]");
    check("12 factors", vecToString(factors(12)), "[1,2,3,4,6,12]");
    check("15 arrays", vecToString(arrays(15)), "[1x15,3x5]");
    check("13 arrays", vecToString(arrays(13)), "[1x13]");
    check("7 arrays", vecToString(arrays(7)), "[1x7]");
    check("16 arrays", vecToString(arrays(16)), "[1x16,2x8,4x4]");
    check("16 factors", vecToString(factors(16)), "[1,2,4,8,16]");
    check("16 has an odd number of factors", factors(16).size() % 2, 1);
    check("12 into 5 rows of 2 leaves", 12 - 5 * 2, 2);
    check("13 into 2 rows leaves", 13 % 2, 1);
    check("13 into 3 rows leaves", 13 % 3, 1);
    // Grade 2: 4 rows of 5 children.
    check("4 rows of 5", 4 * 5, 20);
    check("turned: 5 rows of 4", 5 * 4, 20);
    check("20 arrays", vecToString(arrays(20)), "[1x20,2x10,4x5]");
    // Primes up to 20.
    vector<int> pr;
    for (int n = 2; n <= 20; n++) if (arrays(n).size() == 1) pr.push_back(n);
    check("primes to 20", vecToString(pr), "[2,3,5,7,11,13,17,19]");
    // Check yourself.
    check("18 arrays", vecToString(arrays(18)), "[1x18,2x9,3x6]");
    check("18 factors", vecToString(factors(18)), "[1,2,3,6,9,18]");
    check("37 prime", arrays(37).size() == 1, true);
    return g_failures;
}
