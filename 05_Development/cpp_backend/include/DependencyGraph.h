
#ifndef DEPENDENCYGRAPH_H
#define DEPENDENCYGRAPH_H

#include <iostream>
#include <string>
#include <vector>
#include <queue>

using namespace std;

// Edge represents a dependency
struct Edge {
    int destination;
    Edge* next;

    Edge(int dest) {
        destination = dest;
        next = nullptr;
    }
};

// Vertex represents a construction task
struct TaskVertex {
    string taskName;
    Edge* head;

    TaskVertex(string name) {
        taskName = name;
        head = nullptr;
    }
};

class DependencyGraph {
private:
    vector<TaskVertex*> tasks;

    // Find task index
    int findTask(string name) {
        for (int i = 0; i < (int)tasks.size(); i++) {
            if (tasks[i]->taskName == name) {
                return i;
            }
        }

        return -1;
    }

    // Check whether a path exists
    bool pathExists(int start, int target, vector<bool>& visited) {
        if (start == target) {
            return true;
        }

        visited[start] = true;

        Edge* current = tasks[start]->head;

        while (current != nullptr) {
            int next = current->destination;

            if (!visited[next]) {
                if (pathExists(next, target, visited)) {
                    return true;
                }
            }

            current = current->next;
        }

        return false;
    }

    // Recursive DFS helper
    void dfsHelper(int index, vector<bool>& visited) {
        visited[index] = true;

        cout << tasks[index]->taskName << " ";

        Edge* current = tasks[index]->head;

        while (current != nullptr) {
            int next = current->destination;

            if (!visited[next]) {
                dfsHelper(next, visited);
            }

            current = current->next;
        }
    }

public:

    // Add a new construction task
    bool addTask(string name) {
        if (findTask(name) != -1) {
            cout << "Task already exists!" << endl;
            return false;
        }

        tasks.push_back(new TaskVertex(name));

        cout << "Task added: " << name << endl;
        return true;
    }

    // Add dependency: prerequisite -> dependent
    bool addDependency(string prerequisite, string dependent) {
        int source = findTask(prerequisite);
        int destination = findTask(dependent);

        if (source == -1 || destination == -1) {
            cout << "Task not found!" << endl;
            return false;
        }

        if (source == destination) {
            cout << "A task cannot depend on itself!" << endl;
            return false;
        }

        // Prevent duplicate edges
        Edge* current = tasks[source]->head;

        while (current != nullptr) {
            if (current->destination == destination) {
                cout << "Dependency already exists!" << endl;
                return false;
            }

            current = current->next;
        }

        // Check whether adding this edge creates a cycle
        vector<bool> visited(tasks.size(), false);

        if (pathExists(destination, source, visited)) {
            cout << "Dependency rejected: It creates a cycle!" << endl;
            return false;
        }

        // Create new edge
        Edge* newEdge = new Edge(destination);
        newEdge->next = tasks[source]->head;
        tasks[source]->head = newEdge;

        cout << "Dependency added: "
             << prerequisite << " -> " << dependent << endl;

        return true;
    }

    // Display graph
    void displayGraph() {
        cout << "\n===== TASK DEPENDENCY GRAPH =====" << endl;

        for (TaskVertex* task : tasks) {
            cout << task->taskName << " -> ";

            Edge* current = task->head;

            if (current == nullptr) {
                cout << "No dependent tasks";
            }

            while (current != nullptr) {
                cout << tasks[current->destination]->taskName;

                if (current->next != nullptr) {
                    cout << ", ";
                }

                current = current->next;
            }

            cout << endl;
        }
    }

    // Breadth First Search
    void BFS(string startTask) {
        int start = findTask(startTask);

        if (start == -1) {
            cout << "Starting task not found!" << endl;
            return;
        }

        vector<bool> visited(tasks.size(), false);
        queue<int> q;

        visited[start] = true;
        q.push(start);

        cout << "\nBFS Traversal: ";

        while (!q.empty()) {
            int currentIndex = q.front();
            q.pop();

            cout << tasks[currentIndex]->taskName << " ";

            Edge* current = tasks[currentIndex]->head;

            while (current != nullptr) {
                int next = current->destination;

                if (!visited[next]) {
                    visited[next] = true;
                    q.push(next);
                }

                current = current->next;
            }
        }

        cout << endl;
    }

    // Depth First Search
    void DFS(string startTask) {
        int start = findTask(startTask);

        if (start == -1) {
            cout << "Starting task not found!" << endl;
            return;
        }

        vector<bool> visited(tasks.size(), false);

        cout << "\nDFS Traversal: ";

        dfsHelper(start, visited);

        cout << endl;
    }

    // Destructor
    ~DependencyGraph() {
        for (TaskVertex* task : tasks) {
            Edge* current = task->head;

            while (current != nullptr) {
                Edge* temp = current;
                current = current->next;
                delete temp;
            }

            delete task;
        }
    }
};

#endif
