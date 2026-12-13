
#ifndef MATERIALQUEUE_H
#define MATERIALQUEUE_H

#include <iostream>
#include "MaterialRequest.h"

using namespace std;

struct QueueNode {
    MaterialRequest* request;
    QueueNode* next;

    QueueNode(MaterialRequest* r) {
        request = r;
        next = nullptr;
    }
};

class MaterialQueue {
private:
    QueueNode* front;
    QueueNode* rear;

public:
    MaterialQueue() {
        front = nullptr;
        rear = nullptr;
    }

    // Add request at the rear
    void enqueue(MaterialRequest* request) {

        QueueNode* newNode = new QueueNode(request);

        if (rear == nullptr) {
            front = rear = newNode;
        }
        else {
            rear->next = newNode;
            rear = newNode;
        }

        cout << "Material request added!" << endl;
    }

    // Process oldest request
    MaterialRequest* dequeue() {

        if (front == nullptr) {
            cout << "Queue is empty!" << endl;
            return nullptr;
        }

        QueueNode* temp = front;
        MaterialRequest* request = temp->request;

        front = front->next;

        if (front == nullptr) {
            rear = nullptr;
        }

        delete temp;

        return request;
    }

    // Display pending requests
    void display() {

        if (front == nullptr) {
            cout << "No pending requests." << endl;
            return;
        }

        QueueNode* current = front;

        while (current != nullptr) {
            current->request->displayInfo();
            current = current->next;
        }
    }

    ~MaterialQueue() {
        while (front != nullptr) {
            QueueNode* temp = front;
            front = front->next;
            delete temp;
        }

        rear = nullptr;
    }
};

#endif
