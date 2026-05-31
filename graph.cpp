// ─────────────────────────────────────────────
//  GRAPH.CPP  –  Adjacency-matrix road logic
// ─────────────────────────────────────────────
// HOW THE MATRICES WORK:
//
//   Suppose we have 3 cities:  Kigali(0), Huye(1), Muhanga(2)
//   (0-based internally, 1-based in the UI)
//
//   roadMatrix:       budgetMatrix:
//     K  H  M           K     H     M
//   K[0, 1, 1]        K[0.0, 28.6, 28.6]
//   H[1, 0, 1]        H[28.6, 0.0, 56.7]
//   M[1, 1, 0]        M[28.6, 56.7, 0.0]
//
//   Because roads go BOTH ways (undirected graph),
//   we always set [i][j] AND [j][i].
// ─────────────────────────────────────────────

#include "graph.h"
#include "globals.h"
#include <iostream>
#include <iomanip>
using namespace std;

// ── Add a road between two cities ─────────────
// Checks:
//   1. Both city names must exist
//   2. A city can't connect to itself
//   3. The road must not already exist
void addRoad() {
    string c1, c2;
    cout << "Enter the name of the first city:  ";
    cin >> ws; getline(cin, c1);
    cout << "Enter the name of the second city: ";
    getline(cin, c2);

    int i = getCityIndex(c1);
    int j = getCityIndex(c2);

    if (i == -1 || j == -1) {
        cout << "Error: one or both city names not found.\n";
        return;
    }
    if (i == j) {
        cout << "Error: cannot add a road from a city to itself.\n";
        return;
    }
    if (roadMatrix[i][j] == 1) {
        cout << "A road already exists between " << c1 << " and " << c2 << ".\n";
        return;
    }

    roadMatrix[i][j] = roadMatrix[j][i] = 1; // undirected → set both directions
    cout << "Road added successfully between " << c1 << " and " << c2 << ".\n";
}

// ── Assign a budget to an existing road ───────
// RULE FROM THE SPEC: a budget can only be assigned
// if a road already exists (roadMatrix == 1).
void addBudget() {
    string c1, c2;
    cout << "Enter the name of the first city:  ";
    cin >> ws; getline(cin, c1);
    cout << "Enter the name of the second city: ";
    getline(cin, c2);

    int i = getCityIndex(c1);
    int j = getCityIndex(c2);

    if (i == -1 || j == -1) {
        cout << "Error: one or both city names not found.\n";
        return;
    }
    if (roadMatrix[i][j] != 1) {
        cout << "No road exists between " << c1 << " and " << c2
             << ". Please add the road first (Menu 2).\n";
        return;
    }

    float budget;
    cout << "Enter the budget for the road (Billion RWF): ";
    cin >> budget;

    budgetMatrix[i][j] = budgetMatrix[j][i] = budget;
    cout << "Budget added successfully for the road between "
         << c1 << " and " << c2 << ".\n";
}

// ── Display cities + road adjacency matrix ────
void displayRoads() {
    if (cities.empty()) {
        cout << "No cities recorded yet.\n";
        return;
    }

    cout << "\nCities:\n";
    for (int i = 0; i < (int)cities.size(); i++)
        cout << (i + 1) << ". " << cities[i] << "\n";

    cout << "\nRoads Adjacency Matrix:\n";
    int n = (int)cities.size();
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << roadMatrix[i][j];
            if (j < n - 1) cout << " ";
        }
        cout << "\n";
    }
}

// ── Display everything: cities + both matrices ─
void displayAllData() {
    if (cities.empty()) {
        cout << "No cities recorded yet.\n";
        return;
    }

    int n = (int)cities.size();

    // --- City list ---
    cout << "\nCities:\n";
    for (int i = 0; i < n; i++)
        cout << (i + 1) << ". " << cities[i] << "\n";

    // --- Road matrix ---
    cout << "\nRoads Adjacency Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << roadMatrix[i][j];
            if (j < n - 1) cout << " ";
        }
        cout << "\n";
    }

    // --- Budget matrix ---
    // setw(6) keeps columns aligned even with values like 117.5
    cout << "\nBudget Adjacency Matrix (Billion RWF):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << fixed << setprecision(1)
                 << setw(6) << budgetMatrix[i][j];
            if (j < n - 1) cout << " ";
        }
        cout << "\n";
    }
}
