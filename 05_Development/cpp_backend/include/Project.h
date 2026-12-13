
#ifndef PROJECT_H
#define PROJECT_H

#include <iostream>
#include <string>
using namespace std;

class Project {
private:
    string projectID;
    string projectName;
    string location;
    double budget;
    string status;

public:
    Project(string id, string name, string loc, double amount) {
        projectID = id;
        projectName = name;
        location = loc;
        budget = amount;
        status = "Not Started";
    }

    string getProjectID() {
        return projectID;
    }

    string getProjectName() {
        return projectName;
    }

    void displayInfo() {
        cout << "\nProject ID: " << projectID << endl;
        cout << "Project Name: " << projectName << endl;
        cout << "Location: " << location << endl;
        cout << "Budget: " << budget << endl;
        cout << "Status: " << status << endl;
    }
};

#endif
