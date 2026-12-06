// Verification for 02-3d-shapes/g5-ch07-solids-with-matching-faces.md
#include "common.h"

// A solid where every face has s sides and k faces meet at every corner, with F faces.
// Each edge is shared by 2 faces, each corner by k faces.
array<int, 2> edgesCorners(int F, int s, int k) { return {F * s / 2, F * s / k}; }

int main() {
    auto tet = edgesCorners(4, 3, 3), cube = edgesCorners(6, 4, 3), ico = edgesCorners(20, 3, 5),
         dod = edgesCorners(12, 5, 3);
    check("triangular pyramid edges corners", vecToString(vector<int>{tet[0], tet[1]}), "[6,4]");
    check("cube edges corners", vecToString(vector<int>{cube[0], cube[1]}), "[12,8]");
    check("icosahedron edges corners", vecToString(vector<int>{ico[0], ico[1]}), "[30,12]");
    check("dodecahedron edges corners", vecToString(vector<int>{dod[0], dod[1]}), "[30,20]");
    check("icosahedron edge sides counted", 20 * 3, 60);
    check("dodecahedron edge sides counted", 12 * 5, 60);
    // Icosahedron as layers: top cap 5, middle band 10, bottom cap 5.
    check("icosahedron faces by layers", 5 + 10 + 5, 20);
    check("icosahedron corners by layers", 1 + 5 + 5 + 1, 12);
    // Dodecahedron as layers: top 1, ring 5, ring 5, bottom 1.
    check("dodecahedron faces by layers", 1 + 5 + 5 + 1, 12);
    check("dodecahedron corners by layers", 5 + 5 + 5 + 5, 20);
    // Faces + corners - edges.
    check("icosahedron F+V-E", 20 + 12 - 30, 2);
    check("dodecahedron F+V-E", 12 + 20 - 30, 2);
    // Swapping faces and corners: icosahedron and dodecahedron.
    check("icosahedron faces = dodecahedron corners", 20 == dod[1], true);
    check("dodecahedron faces = icosahedron corners", 12 == ico[1], true);
    // Check yourself: octahedron, 8 triangles, 4 meet at each corner.
    auto oct = edgesCorners(8, 3, 4);
    check("octahedron edges corners", vecToString(vector<int>{oct[0], oct[1]}), "[12,6]");
    return g_failures;
}
