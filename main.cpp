/*
 * CS 210 Project Three
 * Author: Danny Hall
 */

#include <iostream>
#include <limits>
#include <string>
#include "CornerGrocer.h"

using namespace std;

// Displays the menu
void DisplayMenu() {
    cout << endl;
    cout << "==============================" << endl;
    cout << "       Corner Grocer Menu     " << endl;
    cout << "==============================" << endl;
    cout << "1. Search for item frequency" << endl;
    cout << "2. Print all item frequencies" << endl;
    cout << "3. Print histogram" << endl;
    cout << "4. Exit" << endl;
    cout << "==============================" << endl;
    cout << "Enter your choice (1-4): ";
}

int main() {
    CornerGrocer groceryTracker;
    int userChoice = 0;
    string itemName;
    int itemCount = 0;

    // Load the input file at the beginning of the program
    if (!groceryTracker.LoadInputFile("CS210_Project_Three_Input_File.txt")) {
        return 1;
    }

    // Create the backup file automatically at startup
    if (!groceryTracker.CreateBackupFile("frequency.dat")) {
        return 1;
    }

    // Continue showing menu until user chooses to exit
    while (userChoice != 4) {
        DisplayMenu();
        cin >> userChoice;

        // Input validation for non-numeric input
        if (cin.fail()) {
            cout << endl;
            cout << "Invalid input. Please enter a number from 1 to 4." << endl;

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (userChoice) {
        case 1:
            cout << endl;
            cout << "Enter the item name: ";
            cin >> itemName;

            itemCount = groceryTracker.GetItemFrequency(itemName);

            if (itemCount > 0) {
                cout << itemName << " " << itemCount << endl;
            }
            else {
                cout << "Item not found." << endl;
            }
            break;

        case 2:
            cout << endl;
            cout << "Item Frequencies:" << endl;
            groceryTracker.PrintAllFrequencies();
            break;

        case 3:
            cout << endl;
            cout << "Histogram:" << endl;
            groceryTracker.PrintHistogram();
            break;

        case 4:
            cout << endl;
            cout << "Exiting program. Goodbye!" << endl;
            break;

        default:
            cout << endl;
            cout << "Invalid choice. Please enter a number from 1 to 4." << endl;
            break;
        }
    }

    return 0;
}