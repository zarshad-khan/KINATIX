
#ifndef PROJECTTREE_H
#define PROJECTTREE_H

#include <iostream>
#include <string>

using namespace std;

// Each node represents a construction phase
struct TreeNode {
    string phaseName;
    TreeNode* firstChild;
    TreeNode* nextSibling;

    TreeNode(string name) {
        phaseName = name;
        firstChild = nullptr;
        nextSibling = nullptr;
    }
};

class ProjectTree {
private:
    TreeNode* root;

    // Find a phase by name
    TreeNode* findNode(TreeNode* current, string name) {
        if (current == nullptr) {
            return nullptr;
        }

        if (current->phaseName == name) {
            return current;
        }

        TreeNode* child = current->firstChild;

        while (child != nullptr) {
            TreeNode* result = findNode(child, name);

            if (result != nullptr) {
                return result;
            }

            child = child->nextSibling;
        }

        return nullptr;
    }

    // Display the tree using preorder traversal
    void displayTree(TreeNode* current, int level) {
        if (current == nullptr) {
            return;
        }

        for (int i = 0; i < level; i++) {
            cout << "    ";
        }

        cout << "|-- " << current->phaseName << endl;

        TreeNode* child = current->firstChild;

        while (child != nullptr) {
            displayTree(child, level + 1);
            child = child->nextSibling;
        }
    }

    // Delete all nodes recursively
    void deleteTree(TreeNode* current) {
        if (current == nullptr) {
            return;
        }

        TreeNode* child = current->firstChild;

        while (child != nullptr) {
            TreeNode* next = child->nextSibling;
            deleteTree(child);
            child = next;
        }

        delete current;
    }

public:
    ProjectTree(string rootName) {
        root = new TreeNode(rootName);
    }

    // Add a child phase
    bool addChild(string parentName, string childName) {
        TreeNode* parent = findNode(root, parentName);

        if (parent == nullptr) {
            cout << "Parent phase not found!" << endl;
            return false;
        }

        TreeNode* newNode = new TreeNode(childName);

        if (parent->firstChild == nullptr) {
            parent->firstChild = newNode;
        }
        else {
            TreeNode* current = parent->firstChild;

            while (current->nextSibling != nullptr) {
                current = current->nextSibling;
            }

            current->nextSibling = newNode;
        }

        return true;
    }

    // Display complete project structure
    void display() {
        cout << "\nConstruction Project Structure:" << endl;
        displayTree(root, 0);
    }

    // Destructor
    ~ProjectTree() {
        deleteTree(root);
    }
};

#endif
