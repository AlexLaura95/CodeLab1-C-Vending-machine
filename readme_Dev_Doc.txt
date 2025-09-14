README + DEV DOC
Author: Alexandrina Laura Maticiuc
Filename: Vending Machine
Version: 1.0
Date: 12 September 2025

============================================================
README SECTION
============================================================

PROJECT TITLE
Vending Machine

DESCRIPTION
A console-based vending machine simulation written in C++. The program allows a user to select an item by code, pay with money, and receive the item if stock and funds are sufficient. Stock counts update live, and change is calculated and displayed. 

PURPOSE
This project demonstrates use of arrays, loops, and functions within C++. It also covers stock auditing, pricing, and calculation. The program was created as part of an academic assessment.

HOW TO RUN
1. Ensure you have a C++17 (or newer) compiler installed.
2. Compile with:
   g++ -std=c++17 vending_machine.cpp -o vending_machine
3. Run with:
   ./vending_machine

FEATURES (SUMMARY)
- Stock audit: Tracks stock per item and decrements after each sale.
- Pricing: Each item has a set price stored in an array, displayed to two decimals.
- Calculation: Change is computed automatically after each transaction.
- Arrays: Used to store item codes, names, prices, and stock quantities.
- Loops: For-loops and while-loops control program flow.
- Functions: Menu display logic is modularised into displayMenu().

============================================================
DEV DOC SECTION
============================================================

TABLE OF CONTENTS
1. Purpose and Scope
2. System Summary
3. Features
4. Architecture Overview
5. Data Structures (Arrays)
6. Control Flow (Loops)
7. Key Functions
8. Pricing, Calculation & Currency Formatting
9. Stock Audit Logic
10. Input/Output & Validation
11. Error Handling
12. How to Build & Run
13. Testing Checklist
14. Known Limitations
15. Future Enhancements
16. Assessment Mapping (Arrays, Loops, Functions)
17. Appendix A: Example User Journey

------------------------------------------------------------
1) PURPOSE AND SCOPE
This document explains how the console-based “Vending Machine” program works and how it meets the assessment brief. It focuses on stock auditing, pricing and calculations, and shows where arrays, loops and functions are used.

2) SYSTEM SUMMARY
The application presents a text menu of items, accepts an item code and payment, and dispenses the item if funds and stock are sufficient. Prices are displayed to two decimal places. After each transaction, stock is decremented and change is calculated and shown. The loop continues until the user exits.

3) FEATURES
• Stock audit: Track per-item stock; hide out-of-stock items from the menu; decrement on dispense.
• Pricing: Prices stored as doubles; displayed with two decimal places using <iomanip> (fixed + setprecision(2)).
• Calculation: Compute change = money − price; simple arithmetic with currency formatting.
• Arrays: Four parallel arrays for codes, names, prices, stocks (SIZE = 8).
• Loops: for-loops for menu rendering and code lookup; a while(true) main loop for the UI cycle.
• Functions: displayMenu() encapsulates menu printing and stock filtering; main() orchestrates the flow.

4) ARCHITECTURE OVERVIEW
Console program with a simple procedural structure:
- Global constants & arrays define the product catalogue and stock.
- displayMenu() prints available items using a for-loop and formatting.
- main() runs an infinite UI loop:
  1) Show menu
  2) Read user choice or '0' to exit
  3) Linear search for item code
  4) Read payment
  5) Validate funds & stock
  6) Dispense item, update stock, print change

5) DATA STRUCTURES (ARRAYS)
SIZE: 8

codes[SIZE]    -> e.g. "E1", "E2", "C1", "L1", "M1", "B1", "CB1", "CR1"
names[SIZE]    -> item names matching codes by index
prices[SIZE]   -> double prices (e.g., 1.50, 3.00, …)
stocks[SIZE]   -> int stock counts (e.g., 10, 8, 5, …)

Rationale: Parallel arrays are straightforward and satisfy the brief’s array requirement. Each index i refers to one product across all four arrays.

6) CONTROL FLOW (LOOPS)
• Menu loop: while (true) keeps the interface running until the user selects “0”.
• Menu rendering: for (size_t i = 0; i < SIZE; ++i) — prints items with stocks[i] > 0 only.
• Code lookup: for (int i = 0; i < SIZE; ++i) — linear scan to find the chosen code.

7) KEY FUNCTIONS
• displayMenu()
  - Responsibility: Prints the menu header and each in-stock item with code, name, price and remaining stock.
  - Techniques: for-loop; condition stocks[i] > 0; std::fixed and std::setprecision(2) for currency.

• main()
  - Responsibility: Drives the UI loop, reads code and payment, validates, updates state, prints outcomes.

8) PRICING, CALCULATION & CURRENCY FORMATTING
• Prices stored as doubles in prices[].
• Currency displayed using std::fixed << std::setprecision(2).
• Change calculation: change = money − prices[index].

9) STOCK AUDIT LOGIC
• Items with stocks[i] == 0 are hidden from menu.
• After purchase, stocks[index]-- decrements stock.

10) INPUT/OUTPUT & VALIDATION
• Code validated by linear search. Invalid -> re-prompt.
• Funds checked before dispensing.
• Out-of-stock handled with message.

11) ERROR HANDLING
Basic restart of loop on invalid input. Further resilience possible with input guards.

12) HOW TO BUILD & RUN
See README section.

13) TESTING CHECKLIST
[ ] Out-of-stock items hidden
[ ] Correct change displayed
[ ] Invalid codes handled
[ ] Stock decremented correctly

14) KNOWN LIMITATIONS
• Arrays instead of structs/vectors
• No basket/multiple items
• Minimal input validation

15) FUTURE ENHANCEMENTS
• Replace arrays with Product struct and vectors
• More functions for modularity
• Basket/discount feature
• File I/O for persistent stock

16) ASSESSMENT MAPPING (Arrays, Loops, Functions)
• Arrays: codes[], names[], prices[], stocks[]
• Loops: for-loops and while(true)
• Functions: displayMenu() + main()
• Stock audit and pricing meet brief requirements

17) APPENDIX A: EXAMPLE USER JOURNEY
1. Menu shown
2. User enters “E1”
3. Payment entered
4. Item dispensed
5. Stock decremented
6. Change printed
7. Menu repeats until exit
