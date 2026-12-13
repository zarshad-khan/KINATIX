
#ifndef MATERIALREQUEST_H
#define MATERIALREQUEST_H

#include <iostream>
#include <string>
using namespace std;

class MaterialRequest {
private:
    string requestID;
    string materialName;
    int quantity;

public:
    MaterialRequest(string id, string name, int qty) {
        requestID = id;
        materialName = name;
        quantity = qty;
    }

    string getRequestID() {
        return requestID;
    }

    void displayInfo() {
        cout << "\nRequest ID: " << requestID << endl;
        cout << "Material: " << materialName << endl;
        cout << "Quantity: " << quantity << endl;
    }
};

#endif
