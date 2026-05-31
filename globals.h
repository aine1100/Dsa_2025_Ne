#pragma once
#include <vector>
#include <string>

// ─────────────────────────────────────────────
//  GLOBALS.H  –  Shared data for the whole app
// ─────────────────────────────────────────────
// WHY THIS FILE EXISTS:
//   city.cpp, graph.cpp, fileio.cpp, and main.cpp
//   all need access to the same cities list and
//   matrices.  Instead of passing them as parameters
//   everywhere, we declare them here as "extern"
//   (meaning "defined somewhere else, shared by all")
//   and define them once in globals.cpp.
// ─────────────────────────────────────────────

const int MAX_CITIES = 100;

// The ordered list of city names.
// Index 0 in this vector = City 1 in the program.
extern std::vector<std::string> cities;

// roadMatrix[i][j] == 1  → road exists between city i+1 and city j+1
// roadMatrix[i][j] == 0  → no road
extern int roadMatrix[MAX_CITIES][MAX_CITIES];

// budgetMatrix[i][j]  → budget (Billion RWF) for that road
// Always mirrors roadMatrix: if no road, budget stays 0.0
extern float budgetMatrix[MAX_CITIES][MAX_CITIES];

// Helper used by multiple modules:
// Returns the 0-based index of a city name, or -1 if not found.
int getCityIndex(const std::string& name);
