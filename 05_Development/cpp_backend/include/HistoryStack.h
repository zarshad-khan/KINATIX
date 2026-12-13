
#ifndef HISTORYSTACK_H
#define HISTORYSTACK_H

#include <iostream>
#include "HistoryRecord.h"

using namespace std;

struct StackNode {
    HistoryRecord* record;
    StackNode* next;

    StackNode(HistoryRecord* r) {
        record = r;
        next = nullptr;
    }
};

class HistoryStack {
private:
    StackNode* top;

public:
    HistoryStack() {
        top = nullptr;
    }

    // Add operation to stack
    void push(HistoryRecord* record) {
        StackNode* newNode = new StackNode(record);

        newNode->next = top;
        top = newNode;

        cout << "Operation recorded successfully!" << endl;
    }

    // Remove latest operation
    HistoryRecord* pop() {
        if (top == nullptr) {
            cout << "History is empty!" << endl;
            return nullptr;
        }

        StackNode* temp = top;
        HistoryRecord* record = temp->record;

        top = top->next;

        delete temp;

        return record;
    }

    // View latest operation
    HistoryRecord* peek() {
        if (top == nullptr) {
            return nullptr;
        }

        return top->record;
    }

    // Display history
    void display() {
        if (top == nullptr) {
            cout << "No operation history found." << endl;
            return;
        }

        StackNode* current = top;

        while (current != nullptr) {
            current->record->displayInfo();
            current = current->next;
        }
    }

    ~HistoryStack() {
        while (top != nullptr) {
            StackNode* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

#endif
