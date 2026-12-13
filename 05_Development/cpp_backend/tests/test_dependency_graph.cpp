
#include <iostream>
#include "../include/DependencyGraph.h"

using namespace std;

int main() {

    cout << "===== KINATIX DEPENDENCY GRAPH =====" << endl;

    DependencyGraph graph;

    // Add construction tasks
    cout << "\n1. Adding Construction Tasks" << endl;

    graph.addTask("Foundation");
    graph.addTask("Columns");
    graph.addTask("Beams");
    graph.addTask("Roof Slab");
    graph.addTask("Wall Construction");

    // Add task dependencies
    cout << "\n2. Adding Dependencies" << endl;

    graph.addDependency("Foundation", "Columns");
    graph.addDependency("Columns", "Beams");
    graph.addDependency("Beams", "Roof Slab");
    graph.addDependency("Foundation", "Wall Construction");

    // Display graph
    cout << "\n3. Display Dependency Graph" << endl;

    graph.displayGraph();

    // BFS
    cout << "\n4. Breadth First Search" << endl;

    graph.BFS("Foundation");

    // DFS
    cout << "\n5. Depth First Search" << endl;

    graph.DFS("Foundation");

    // Test cycle prevention
    cout << "\n6. Testing Cycle Prevention" << endl;

    graph.addDependency("Roof Slab", "Foundation");

    return 0;
}
