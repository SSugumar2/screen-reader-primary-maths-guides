// Verification for 07-position-and-views/g1-ch01-position-words.md
#include "common.h"

int main() {
    vector<string> train = {"Asha", "Ravi", "Meena", "Arjun", "Priya", "Kabir"};
    auto idx = [&](const string& n) { return int(find(train.begin(), train.end(), n) - train.begin()); };
    check("children in the train", train.size(), 6);
    check("just before Meena", train[idx("Meena") - 1], "Ravi");
    check("just after Meena", train[idx("Meena") + 1], "Arjun");
    check("before Meena, how many", idx("Meena"), 2);
    check("after Meena, how many", (int)train.size() - 1 - idx("Meena"), 3);
    check("between Ravi and Priya", vecToString(vector<string>(train.begin() + idx("Ravi") + 1, train.begin() + idx("Priya"))),
          "[Meena,Arjun]");
    check("no one before", train.front(), "Asha");
    check("no one after", train.back(), "Kabir");
    // Arjun leaves, then joins at the back.
    auto t2 = train;
    t2.erase(t2.begin() + idx("Arjun"));
    t2.push_back("Arjun");
    check("new train", vecToString(t2), "[Asha,Ravi,Meena,Priya,Kabir,Arjun]");
    check("now after Meena", t2[3], "Priya");

    // Near and far: places along the road from Lina's house, in steps.
    map<string, int> dist = {{"shop", 20}, {"temple", 50}, {"school", 90}, {"pond", 35}};
    string nearest, farthest;
    int lo = INT_MAX, hi = -1;
    for (auto& [k, v] : dist) {
        if (v < lo) lo = v, nearest = k;
        if (v > hi) hi = v, farthest = k;
    }
    check("nearest to the house", nearest, "shop");
    check("farthest from the house", farthest, "school");
    // From the school, all on the same road: school at 90.
    map<string, int> fromSchool;
    for (auto& [k, v] : dist) fromSchool[k] = abs(90 - v);
    check("from school: temple", fromSchool["temple"], 40);
    check("from school: shop", fromSchool["shop"], 70);
    check("from school: house", 90, 90);
    check("nearest to the school (not itself)", fromSchool["temple"] < fromSchool["pond"], true);

    // Shelves, top to bottom.
    vector<string> shelf = {"bag", "books", "shoes"};
    check("above the books", shelf[0], "bag");
    check("below the books", shelf[2], "shoes");
    // The flag, top to bottom.
    vector<string> flag = {"saffron", "white", "green"};
    check("below white", flag[2], "green");
    // Check yourself.
    check("check yourself: after Ravi, how many", (int)train.size() - 1 - idx("Ravi"), 4);
    check("check yourself: between Asha and Arjun", vecToString(vector<string>(train.begin() + 1, train.begin() + idx("Arjun"))),
          "[Ravi,Meena]");
    check("pond to shop", 35 - 20, 15);
    check("pond to temple", 50 - 35, 15);
    return g_failures;
}
