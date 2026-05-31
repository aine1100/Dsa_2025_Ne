#pragma once

// ─────────────────────────────────────────────
//  GRAPH.H  –  Declarations for graph operations
// ─────────────────────────────────────────────
// WHY THIS FILE EXISTS:
//   Roads and budgets are stored as adjacency matrices
//   (a 2-D grid where each cell represents a pair of
//   cities).  This module owns all graph-related work.
// ─────────────────────────────────────────────

void addRoad();       // Menu 2 – connect two cities
void addBudget();     // Menu 3 – assign a budget to an existing road
void displayRoads();  // Menu 7 – show road adjacency matrix
void displayAllData();// Menu 8 – show cities + both matrices
