// Verification for 02-3d-shapes/g1-ch02-roll-slide-or-both.md
#include "common.h"

// An object can roll if it has a curved surface it can rest on,
// and slide if it has a flat face it can rest on.
struct Obj {
    string name;
    int flatFaces;
    bool curvedSurface;
};

string behaviour(const Obj& o) {
    bool rolls = o.curvedSurface, slides = o.flatFaces > 0;
    if (rolls && slides) return "both";
    if (rolls) return "rolls";
    if (slides) return "slides";
    return "neither";
}

int main() {
    vector<Obj> objs = {
        {"ball", 0, true},
        {"matchbox", 6, false},
        {"tin", 2, true},
        {"birthday cap", 1, true},
        {"carrom striker", 2, true},
    };
    vector<string> got;
    for (auto& o : objs) got.push_back(o.name + ":" + behaviour(o));
    check("behaviours", vecToString(got),
          "[ball:rolls,matchbox:slides,tin:both,birthday cap:both,carrom striker:both]");
    // Stacking: an object can carry another on top only if it has a flat face top and bottom.
    int stackable = 0;
    for (auto& o : objs)
        if (o.flatFaces >= 2) stackable++;
    check("objects with two flat faces to stack on", stackable, 3);
    // Check yourself.
    check("orange", behaviour({"orange", 0, true}), "rolls");
    check("book", behaviour({"book", 6, false}), "slides");
    check("pencil (round)", behaviour({"round pencil", 2, true}), "both");
    return g_failures;
}
