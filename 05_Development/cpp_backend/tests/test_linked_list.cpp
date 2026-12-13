
#include <iostream>
#include "../include/Project.h"
#include "../include/LinkedList.h"

using namespace std;

int main() {

    cout << "KINATIX - Linked List Testing" << endl;

    // Create projects
    Project p1("P001", "House Construction", "Islamabad", 15000000);
    Project p2("P002", "Office Construction", "Peshawar", 25000000);
    Project p3("P003", "School Construction", "Dir", 30000000);

    // Create Linked List
    LinkedList projects;

    // Insert projects
    projects.insert(&p1);
    projects.insert(&p2);
    projects.insert(&p3);

    cout << "\n1. Display All Projects" << endl;
    projects.display();

    // Search project
    cout << "\n2. Search Project P002" << endl;

    Project* result = projects.search("P002");

    if (result != nullptr) {
        result->displayInfo();
    } else {
        cout << "Project not found." << endl;
    }

    // Delete project
    cout << "\n3. Delete Project P002" << endl;

    if (projects.remove("P002")) {
        cout << "Project deleted successfully." << endl;
    } else {
        cout << "Project not found." << endl;
    }

    // Display after deletion
    cout << "\n4. Projects After Deletion" << endl;
    projects.display();

    return 0;
}
