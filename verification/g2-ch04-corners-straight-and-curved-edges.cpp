// Verification for 01-2d-shapes/g2-ch04-corners-straight-and-curved-edges.md
#include "common.h"

// A flat shape described by its edges in walking order: 'S' straight, 'C' curved.
// A corner is a point where one edge ends and the next begins.
// A shape with a single closed curved edge has no corners.
int corners(const string& edges) {
    if (edges.size() == 1) return 0;
    return edges.size();
}
int countOf(const string& e, char ch) { return count(e.begin(), e.end(), ch); }

int main() {
    // The four objects.
    string table = "SSSS", plate = "C", halfRoti = "SC", sign = "SSS";
    check("table straight edges", countOf(table, 'S'), 4);
    check("table corners", corners(table), 4);
    check("plate straight edges", countOf(plate, 'S'), 0);
    check("plate curved edges", countOf(plate, 'C'), 1);
    check("plate corners", corners(plate), 0);
    check("half roti straight edges", countOf(halfRoti, 'S'), 1);
    check("half roti curved edges", countOf(halfRoti, 'C'), 1);
    check("half roti corners", corners(halfRoti), 2);
    check("road sign edges", countOf(sign, 'S'), 3);
    check("road sign corners", corners(sign), 3);

    // Folding a square sheet. The sheet has corners at dots (1,1), (1,5), (5,5), (5,1).
    vector<Dot> sheet = {{1, 1}, {1, 5}, {5, 5}, {5, 1}};
    check("sheet corners", vecToString(cornerKinds(sheet)), "[square,square,square,square]");
    check("sheet side", straightLength(sheet[0], sheet[1]), 4);

    // Fold 1, edge to edge: the bottom half folds up onto the top half.
    vector<Dot> fold1 = {{1, 1}, {1, 5}, {3, 5}, {3, 1}};
    check("edge fold corners", vecToString(cornerKinds(fold1)), "[square,square,square,square]");
    check("edge fold long side", straightLength(fold1[0], fold1[1]), 4);
    check("edge fold short side", straightLength(fold1[1], fold1[2]), 2);

    // Fold 2, corner to corner: corner (1,1) folds onto corner (5,5).
    // The crease runs from (1,5) to (5,1). What is left is the triangle (1,5), (5,5), (5,1).
    vector<Dot> fold2 = {{1, 5}, {5, 5}, {5, 1}};
    check("corner fold corners", vecToString(cornerKinds(fold2)), "[less,square,less]");
    check("corner fold edges", (int)fold2.size(), 3);

    // Fold 3: fold that triangle in half, corner (1,5) onto corner (5,1).
    // The crease runs from (5,5) to the middle of the long edge, dot (3,3).
    vector<Dot> fold3 = {{3, 3}, {5, 5}, {5, 1}};
    check("second corner fold corners", vecToString(cornerKinds(fold3)), "[square,less,less]");
    check("middle of long edge", to_string((1 + 5) / 2) + "," + to_string((5 + 1) / 2), "3,3");

    // Check yourself: a shape with 2 straight edges and 1 curved edge, like an ice cream cone seen flat.
    check("cone shape corners", corners("SSC"), 3);
    return g_failures;
}
