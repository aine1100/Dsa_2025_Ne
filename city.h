#pragma once

// ─────────────────────────────────────────────
//  CITY.H  –  Declarations for city operations
// ─────────────────────────────────────────────
// WHY THIS FILE EXISTS:
//   main.cpp needs to call addCities(), editCity(),
//   etc.  A header tells the compiler "these functions
//   exist – trust me, they're in city.cpp."
// ─────────────────────────────────────────────

void addCities();    // Menu 1 – add one or more new cities
void editCity();     // Menu 4 – rename a city by index
void searchCity();   // Menu 5 – find a city by index
void displayCities();// Menu 6 – list all cities
