// ─────────────────────────────────────────────
//  CITY.CPP  –  City management logic
// ─────────────────────────────────────────────

#include "city.h"
#include "globals.h"
#include <iostream>
using namespace std;

// ── Add one or more new cities ────────────────
// The user first says HOW MANY cities they want
// to add.  We then loop that many times.
// DUPLICATE CHECK: getCityIndex() returns -1 when
// the name is not yet in the list – that means it's
// safe to add.  If found, we skip and warn the user,
// but we DON'T decrease the counter; the user already
// said they want N cities, so we still expect N names.
void addCities() {
    int n;
    cout << "Enter the number of cities to add: ";
    cin >> n;
    cin.ignore(); // flush the '\n' left by cin >> n

    for (int i = 0; i < n; i++) {
        string name;
        cout << "Enter the name for city " << (cities.size() + 1) << ": ";
        getline(cin, name);

        if (getCityIndex(name) != -1) {
            // City already in the list – skip but tell the user
            cout << "  !! \"" << name << "\" already exists. Skipping.\n";
            i--; // re-prompt for this slot so total count stays correct
        } else {
            cities.push_back(name);
            cout << "  City \"" << name << "\" recorded with index "
                 << cities.size() << ".\n";
        }
    }
}

// ── Edit / rename a city ──────────────────────
// The user provides the 1-based index shown in the
// menu.  We convert to 0-based internally.
void editCity() {
    int idx;
    cout << "Enter the index of the city to edit: ";
    cin >> idx;
    cin.ignore();

    if (idx < 1 || idx > (int)cities.size()) {
        cout << "Invalid index. Valid range is 1 to " << cities.size() << ".\n";
        return;
    }

    string newName;
    cout << "Enter the new name for city: ";
    getline(cin, newName);

    // Make sure the new name isn't already taken by another city
    int existing = getCityIndex(newName);
    if (existing != -1 && existing != idx - 1) {
        cout << "\"" << newName << "\" already exists at index "
             << (existing + 1) << ". Choose a different name.\n";
        return;
    }

    cities[idx - 1] = newName;
    cout << "City updated successfully.\n";
}

// ── Search for a city by its index ────────────
void searchCity() {
    int idx;
    cout << "Enter the index of the city to search: ";
    cin >> idx;

    if (idx < 1 || idx > (int)cities.size()) {
        cout << "City not found. Valid range is 1 to " << cities.size() << ".\n";
    } else {
        cout << "City " << idx << ": " << cities[idx - 1] << "\n";
    }
}

// ── Display the full city list ─────────────────
void displayCities() {
    if (cities.empty()) {
        cout << "No cities recorded yet.\n";
        return;
    }
    cout << "\nCities:\n";
    for (int i = 0; i < (int)cities.size(); i++) {
        cout << (i + 1) << ". " << cities[i] << "\n";
    }
}
