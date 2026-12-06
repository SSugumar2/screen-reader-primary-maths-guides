// Verification for 10-area-and-perimeter/g4-ch06-perimeter-fences-and-bricks.md
#include "common.h"

int main() {
    // Garden 4 squares long, 3 wide, each square 1 metre.
    Cells g = rectangle(3, 4);
    check("garden perimeter in metres", perimeter(g), 14);
    check("garden area", area(g), 12);
    // Bricks 1 m long laid around the outside: one per metre of edge, plus one at each corner.
    // Count by making a 5 by 6 block and taking away the garden.
    int bricks = area(rectangle(5, 6)) - area(g);
    check("bricks around the garden", bricks, 18);
    check("bricks as perimeter + 4 corners", perimeter(g) + 4, 18);
    // Fence posts every metre along the boundary: one per metre (the loop closes).
    check("fence posts every metre", perimeter(g), 14);
    // Footsteps: if one footstep is half a metre, walking round takes 28.
    check("footsteps of half a metre", perimeter(g) * 2, 28);
    // Shapes with perimeter 12.
    check("1 by 5", perimeter(rectangle(1, 5)), 12);
    check("2 by 4", perimeter(rectangle(2, 4)), 12);
    check("3 by 3", perimeter(rectangle(3, 3)), 12);
    Cells L = {"#..", "#..", "###"};
    check("L of 5", perimeter(L), 12);
    check("L walk 1+2+2+1+3+3", 1 + 2 + 2 + 1 + 3 + 3, 12);
    check("running totals round the garden", vecToString(vector<int>{4, 4 + 3, 4 + 3 + 4, 4 + 3 + 4 + 3}), "[4,7,11,14]");
    check("areas 5, 8, 9, 5", vecToString(vector<int>{area(rectangle(1, 5)), area(rectangle(2, 4)), area(rectangle(3, 3)), area(L)}),
          "[5,8,9,5]");
    // Check yourself.
    check("garden 5 by 2 perimeter", perimeter(rectangle(2, 5)), 14);
    check("garden 5 by 2 bricks", area(rectangle(4, 7)) - area(rectangle(2, 5)), 18);
    check("square garden 3 by 3 bricks", area(rectangle(5, 5)) - 9, 16);
    return g_failures;
}
