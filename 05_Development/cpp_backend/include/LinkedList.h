
#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
#include "Project.h"

using namespace std;

// Each node stores one Project
struct Node {
    Project* project;
    Node* next;

    Node(Project* p) {
        project = p;
        next = nullptr;
    }
};

class LinkedList {
private:
    Node* head;

public:
    LinkedList() {
        head = nullptr;
    }

    // Insert project at the end
    void insert(Project* project) {
        Node* newNode = new Node(project);

        if (head == nullptr) {
            head = newNode;
            return;
        }

        Node* current = head;

        while (current->next != nullptr) {
            current = current->next;
        }

        current->next = newNode;
    }

    // Display all projects
    void display() {
        if (head == nullptr) {
            cout << "No projects found." << endl;
            return;
        }

        Node* current = head;

        while (current != nullptr) {
            current->project->displayInfo();
            current = current->next;
        }
    }

    // Search project by ID
    Project* search(string id) {
        Node* current = head;

        while (current != nullptr) {
            if (current->project->getProjectID() == id) {
                return current->project;
            }

            current = current->next;
        }

        return nullptr;
    }

    // Delete project by ID
    bool remove(string id) {
        if (head == nullptr) {
            return false;
        }

        if (head->project->getProjectID() == id) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return true;
        }

        Node* current = head;

        while (current->next != nullptr) {
            if (current->next->project->getProjectID() == id) {
                Node* temp = current->next;
                current->next = temp->next;
                delete temp;
                return true;
            }

            current = current->next;
        }

        return false;
    }

    // Destructor
    ~LinkedList() {
        Node* current = head;

        while (current != nullptr) {
            Node* temp = current;
            current = current->next;
            delete temp;
        }
    }
};

#endif
