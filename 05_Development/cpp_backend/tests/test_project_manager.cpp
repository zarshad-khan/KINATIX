
#include <iostream>
#include "../include/ProjectManager.h"

using namespace std;

int main() {

    cout << "===== KINATIX PROJECT MANAGER =====" << endl;

    // Create project objects
    Project p1("P001", "House Construction", "Islamabad", 15000000);
    Project p2("P002", "Office Construction", "Peshawar", 25000000);
    Project p3("P003", "School Construction", "Dir", 30000000);

    // Create ProjectManager
    ProjectManager manager;

    // Add projects
    cout << "\n1. Adding Projects" << endl;

    manager.addProject(&p1);
    manager.addProject(&p2);
    manager.addProject(&p3);

    // Test duplicate ID
    cout << "\n2. Testing Duplicate Project" << endl;
    manager.addProject(&p1);

    // Display projects
    cout << "\n3. Displaying Projects" << endl;
    manager.displayProjects();

    // Search project
    cout << "\n4. Searching Project P002" << endl;
    manager.searchProject("P002");

    // Delete project
    cout << "\n5. Deleting Project P002" << endl;
    manager.deleteProject("P002");

    // Display after deletion
    cout << "\n6. Updated Project List" << endl;
    manager.displayProjects();

    return 0;
}
