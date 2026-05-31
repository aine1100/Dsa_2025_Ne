// ─────────────────────────────────────────────
//  MAIN.CPP  –  Program entry point & menu loop
// ─────────────────────────────────────────────
// This file's only job is:
//   1. Show the menu
//   2. Read the user's choice
//   3. Call the right function from the other modules
//
// It knows NOTHING about how those functions work
// internally – that separation is the whole point
// of splitting code into multiple files.
// ─────────────────────────────────────────────

#include <iostream>
#include <limits>   // for numeric_limits (input sanitisation)
#include "city.h"
#include "graph.h"
#include "fileio.h"
using namespace std;

void printMenu() {
    cout << "\n╔══════════════════════════════════════════════════╗\n";
    cout << "║    RWANDA MINISTRY OF INFRASTRUCTURE – SYSTEM    ║\n";
    cout << "╠══════════════════════════════════════════════════╣\n";
    cout << "║  1. Add new city(ies)                            ║\n";
    cout << "║  2. Add roads between cities                     ║\n";
    cout << "║  3. Add the budget for roads                     ║\n";
    cout << "║  4. Edit city                                    ║\n";
    cout << "║  5. Search for a city using its index            ║\n";
    cout << "║  6. Display cities                               ║\n";
    cout << "║  7. Display roads                                ║\n";
    cout << "║  8. Display recorded data on console             ║\n";
    cout << "║  9. Exit                                         ║\n";
    cout << "╚══════════════════════════════════════════════════╝\n";
    cout << "Enter your choice: ";
}

int main() {
    int choice;

    while (true) {
        printMenu();

        // ── Input validation ──────────────────────────────
        // If the user types letters instead of a number,
        // cin fails silently.  We clear the error and discard
        // the bad input before looping back.
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Please enter a number between 1 and 9.\n";
            continue;
        }

        // ── Dispatch ──────────────────────────────────────
        switch (choice) {
            case 1: addCities();     break;
            case 2: addRoad();       break;
            case 3: addBudget();     break;
            case 4: editCity();      break;
            case 5: searchCity();    break;
            case 6: displayCities(); break;
            case 7: displayRoads();  break;
            case 8: displayAllData();break;
            case 9:
                saveToFile();
                cout << "\nAll data saved. Goodbye!\n";
                return 0;
            default:
                cout << "Invalid choice. Please enter 1–9.\n";
        }
    }

    return 0;
}
