#ifndef CORNERGROCER_H
#define CORNERGROCER_H

#include <string>
#include <map>

using namespace std;

class CornerGrocer {
public:
    // Constructor
    CornerGrocer();

    // Loads grocery items from the input file into the map
    bool LoadInputFile(const string& inputFileName);

    // Creates the backup frequency file
    bool CreateBackupFile(const string& backupFileName);

    // Returns the frequency of one specific item
    int GetItemFrequency(const string& itemName) const;

    // Prints all item frequencies
    void PrintAllFrequencies() const;

    // Prints histogram using asterisks
    void PrintHistogram() const;

private:
    // Stores item names and how many times each appears
    map<string, int> itemFrequency;
};

#endif