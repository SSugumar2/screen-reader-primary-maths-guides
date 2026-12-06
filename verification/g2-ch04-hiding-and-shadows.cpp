// Verification for 07-position-and-views/g2-ch04-hiding-and-shadows.md
#include "common.h"

int main() {
    // Shadows on flat ground. The sun's height is described by how far the shadow of
    // a 1-step-tall stick reaches: 0 at noon overhead, 1 in mid-morning, 3 in the early evening.
    int pole = 4;
    check("noon shadow of the pole", pole * 0, 0);
    check("mid-morning shadow", pole * 1, 4);
    check("evening shadow", pole * 3, 12);
    int child = 2;  // a child about half as tall as the pole
    check("child's evening shadow", child * 3, 6);
    check("pole shadow is twice the child's", pole * 3 / (child * 3), 2);
    // Rain falling straight down: the dry patch under an umbrella is the umbrella's top view.
    // An open umbrella seen from above is a circle; a box seen from above is a rectangle.
    check("dry patch under a 3 by 2 box", area(rectangle(3, 2)), 6);
    // Hiding: seeker at the front; a 1-step-tall box hides a sitting child (1 tall) behind it but not a standing one (2 tall).
    auto hidden = [](int boxHeight, int childHeight) { return childHeight <= boxHeight; };
    check("sitting child behind box", hidden(1, 1), true);
    check("standing child behind box", hidden(1, 2), false);
    check("standing child behind cupboard", hidden(3, 2), true);
    // Check yourself.
    check("check yourself: stick 3 tall in mid-morning", 3 * 1, 3);
    check("check yourself: stick 3 tall in the evening", 3 * 3, 9);
    return g_failures;
}
