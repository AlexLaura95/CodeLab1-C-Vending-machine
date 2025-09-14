// Usung std:: to a
#include <iostream>
#include <string>
#include <sstream> 
#include <iomanip>    // for string stream conversin

#ifdef _WIN32 // 
#include <cstdlib>    // for windows system only
#endif

const int SIZE = 8; // define the size of the array
std::string codes[SIZE] = {"E1", "E2", "C1", "L1", "M1", "B1", "CB1", "CR1"};
std::string names [SIZE] = {"Single Expresso", "Double Expresso", "Cappuccino", "Latte", "Mocha", "Biscuits", "Chocolate Bar", "Crisps"}; // array for the product names
double prices [SIZE] = {1.50, 3.00, 1.90, 2.00, 2.80, 1.00, 1.20, 0.80}; // array for the product prices
int stocks [SIZE] = {10, 8, 5, 6, 4, 20, 15, 25}; // array for the product stocks

// Function to display the menu
    // For loop through items used, because we know how many times there is imput.
    // unlike while loop which is used when we don't know how many times the loop will run.
void displayMenu() { //function to display the menu

    std::cout << "Welcome to the vending machine:\n";
    for (size_t i = 0; i < SIZE; ++i) {
        if (stocks[i] > 0) // Only show items in stock
        std::cout << i + 1 << ". [" << codes[i] << "] " << names[i]  // display item name
                  << " - £" << std::fixed << std::setprecision(2) << prices[i] // display price item
                  << " (" << stocks[i] << " in stock)\n"; //dislay item stock
    }
}
int main() {
#ifdef _WIN32
    system("chcp 65001");  // set console to UTF-8 encoding (Windowns only) 
#endif
 std :: string choice; // variable to store user choice

    while (true) { // infinite loop for the vending menu
        displayMenu();

        std::cout << "Select an item code (or 0 to exit): ";
        std::cin >> choice;

        if (choice == "0") {
            std::cout << "Thank you for using the vending machine!\n";
            break;
        }

        // Find the index for the entered code
        int intex = -1;
        for (int i = 0; i < SIZE; ++i) {
            if (choice == codes[i]) {
                intex = i;
                break;
            }
        }
        if (intex == -1) {// if the code is invalid
            std::cout << "Invalid code. Please try again.\n";
            continue;//continue the loop
        }

        std::cout << "Insert money: "; //prompt user for maney
        double money;
        std::cin >> money;

        if (money < prices[intex]) {// if maney is insuffficient
            std::cout << "Insufficient funds. Please try again.\n";
            continue;
        }
        if (stocks[intex] <= 0) {//if the item is not in stock
            std::cout << "Sorry, " << names[intex] << " is out of stock. Please select another item.\n";
            continue;
        }
        stocks[intex]--;//decrease the stock by 1 when on item is dispensed
        double change = money - prices[intex];// calculate change
        std::cout << "Dispensing " << names[intex] << ". Your change is £"
           << std::fixed << std::setprecision(2) << change << ".\n";
        std::cout << "Thank you for your purchase!\n\n";
    }
    return 0; 
}