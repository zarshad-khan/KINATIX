
#ifndef HISTORYRECORD_H
#define HISTORYRECORD_H

#include <iostream>
#include <string>
using namespace std;

class HistoryRecord {
private:
    string operationID;
    string description;

public:
    HistoryRecord(string id, string desc) {
        operationID = id;
        description = desc;
    }

    void displayInfo() {
        cout << "\nOperation ID: " << operationID << endl;
        cout << "Description: " << description << endl;
    }
};

#endif
