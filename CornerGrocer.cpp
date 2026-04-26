#include "CornerGrocer.h"
#include <iostream>
#include <fstream>

using namespace std;

// Constructor
CornerGrocer::CornerGrocer() {
}

// Reads the input file and counts each grocery item
bool CornerGrocer::LoadInputFile(const string& inputFileName) {
    ifstream inputFile;
    string itemName;

    inputFile.open(inputFileName);

    if (!inputFile.is_open()) {
        cout << "Error: Could not open input file: " << inputFileName << endl;
        return false;
    }

    // Read each item name from the file and count it
    while (inputFile >> itemName) {
        itemFrequency[itemName]++;
    }

    inputFile.close();
    return true;
}

// Creates frequency.dat backup file
bool CornerGrocer::CreateBackupFile(const string& backupFileName) {
    ofstream outputFile;

    outputFile.open(backupFileName);

    if (!outputFile.is_open()) {
        cout << "Error: Could not create backup file: " << backupFileName << endl;
        return false;
    }

    // Write each item and its frequency to the file
    for (const auto& pair : itemFrequency) {
        outputFile << pair.first << " " << pair.second << endl;
    }

    outputFile.close();
    return true;
}

// Returns the frequency of a specific item
int CornerGrocer::GetItemFrequency(const string& itemName) const {
    auto it = itemFrequency.find(itemName);

    if (it != itemFrequency.end()) {
        return it->second;
    }

    return 0;
}

// Prints all item frequencies
void CornerGrocer::PrintAllFrequencies() const {
    for (const auto& pair : itemFrequency) {
        cout << pair.first << " " << pair.second << endl;
    }
}

// Prints histogram of item frequencies
void CornerGrocer::PrintHistogram() const {
    for (const auto& pair : itemFrequency) {
        cout << pair.first << " ";

        for (int i = 0; i < pair.second; ++i) {
            cout << "*";
        }

        cout << endl;
    }
}
