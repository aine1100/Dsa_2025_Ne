// ─────────────────────────────────────────────
//  FILEIO.CPP  –  Persisting data to disk
// ─────────────────────────────────────────────
// Called when the user chooses 9 (Exit).
// Writes two human-readable files:
//   cities.txt  – index + name
//   roads.txt   – numbered road list with budgets
// ─────────────────────────────────────────────

#include "fileio.h"
#include "globals.h"
#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

void saveToFile() {

    // ── cities.txt ───────────────────────────
    ofstream citiesFile("cities.txt");
    if (!citiesFile) {
        cout << "ERROR: Could not open cities.txt for writing.\n";
        return;
    }

    // Header line – left-aligned columns
    citiesFile << left << setw(8) << "Index" << "City_Name\n";
    for (int i = 0; i < (int)cities.size(); i++) {
        citiesFile << left << setw(8) << (i + 1) << cities[i] << "\n";
    }
    citiesFile.close();
    cout << "cities.txt saved.\n";

    // ── roads.txt ────────────────────────────
    ofstream roadsFile("roads.txt");
    if (!roadsFile) {
        cout << "ERROR: Could not open roads.txt for writing.\n";
        return;
    }

    // Header line
    roadsFile << left << setw(6) << "Nbr"
              << setw(28) << "Road"
              << "Budget\n";

    int count = 1;
    // Iterate upper triangle only (i < j) to avoid printing
    // each road twice (it's an undirected graph).
    for (int i = 0; i < (int)cities.size(); i++) {
        for (int j = i + 1; j < (int)cities.size(); j++) {
            if (roadMatrix[i][j] == 1) {
                string road = cities[i] + "-" + cities[j];
                roadsFile << left
                          << setw(6)  << (to_string(count) + ".")
                          << setw(28) << road
                          << fixed << setprecision(2)
                          << budgetMatrix[i][j] << "\n";
                count++;
            }
        }
    }
    roadsFile.close();
    cout << "roads.txt saved.\n";
}
