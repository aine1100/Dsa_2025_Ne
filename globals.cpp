// ─────────────────────────────────────────────
//  GLOBALS.CPP  –  Actual memory allocation
// ─────────────────────────────────────────────
// WHY THIS FILE EXISTS:
//   globals.h says "these variables EXIST somewhere"
//   (extern).  This file is that "somewhere" –
//   it actually creates the memory for them.
//   Every other .cpp includes globals.h and uses
//   them, but only this file defines them.
// ─────────────────────────────────────────────

#include "globals.h"

std::vector<std::string> cities;

// {} initialises every cell to 0 / 0.0f automatically
int   roadMatrix  [MAX_CITIES][MAX_CITIES] = {};
float budgetMatrix[MAX_CITIES][MAX_CITIES] = {};

// Linear search through the cities vector.
// Returns 0-based index, or -1 when not found.
int getCityIndex(const std::string& name) {
    for (int i = 0; i < (int)cities.size(); i++) {
        if (cities[i] == name) return i;
    }
    return -1;
}
