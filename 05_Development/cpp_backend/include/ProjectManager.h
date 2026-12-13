
#ifndef PROJECTMANAGER_H
#define PROJECTMANAGER_H

#include <iostream>
#include "Project.h"
#include "LinkedList.h"

using namespace std;

class ProjectManager {
private:
    LinkedList projects;

public:

    // Add a new project
    void addProject(Project* project) {

        // Check for duplicate project ID
        if (projects.search(project->getProjectID()) != nullptr) {
            cout << "Project ID already exists!" << endl;
            return;
        }

        projects.insert(project);

        cout << "Project added successfully!" << endl;
    }

    // Display all projects
    void displayProjects() {
        cout << "\n===== KINATIX PROJECTS =====" << endl;
        projects.display();
    }

    // Search a project
    void searchProject(string id) {

        Project* result = projects.search(id);

        if (result != nullptr) {
            cout << "\nProject found!" << endl;
            result->displayInfo();
        }
        else {
            cout << "\nProject not found!" << endl;
        }
    }

    // Delete a project
    void deleteProject(string id) {

        if (projects.remove(id)) {
            cout << "Project deleted successfully!" << endl;
        }
        else {
            cout << "Project not found!" << endl;
        }
    }
};

#endif
