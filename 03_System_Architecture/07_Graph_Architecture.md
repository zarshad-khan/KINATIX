# 07 — Graph Architecture

## 1. Purpose in KINATIX
The proposal uses a graph to represent dependencies between construction tasks and requires graph traversal using BFS and DFS.

## 2. Graph terminology
- **Vertex (node):** one task.
- **Edge:** a dependency relationship between two tasks.
- **Directed edge:** indicates the direction of dependency.
- **Adjacency list:** stores the neighbouring tasks connected to each task.

For KINATIX, we propose a directed graph. An edge `A -> B` means **B depends on A** (A must be completed before B can start). Keep this meaning consistent throughout the application.

## 3. Example dependency graph
```mermaid
flowchart TD
    A[Site preparation] --> B[Foundation]
    B --> C[Structural work]
    C --> D[Electrical work]
    C --> E[Plumbing]
    D --> F[Finishing]
    E --> F
```

This is an illustrative workflow for demonstrating dependencies, not engineering advice or a construction schedule.

## 4. Adjacency-list representation
Using the edge meaning above:

```text
Site preparation: Foundation
Foundation: Structural work
Structural work: Electrical work, Plumbing
Electrical work: Finishing
Plumbing: Finishing
Finishing: none
```

## 5. Required traversal algorithms
### BFS — Breadth-First Search
BFS explores neighbouring vertices level by level. It uses a queue.

### DFS — Depth-First Search
DFS follows one path as far as possible before backtracking. It can be implemented recursively or with a stack.

Traversal output depends on the order in which neighbours are stored. Use a consistent ordering in tests.

## 6. Cycle prevention
A dependency cycle would make tasks depend on one another in a circular way. For example, A depends on B and B depends on A. The application should reject an edge that creates a cycle. A simple approach is to check whether the proposed destination can already reach the proposed source before adding the edge.

## 7. Core operations
- `add_vertex(task_id)`
- `add_edge(source_id, destination_id)`
- `remove_edge(source_id, destination_id)`
- `bfs(start_id)`
- `dfs(start_id)`
- `get_neighbours(task_id)`
- `has_cycle()` or an equivalent validation method

These are proposed method names for implementation.

## 8. Complexity guide
With an adjacency-list representation:
- Add a vertex: typically O(1)
- Add an edge: typically O(1), excluding duplicate checks
- BFS: O(V + E)
- DFS: O(V + E)
- Cycle checking by traversal: O(V + E) per check

V is the number of vertices and E is the number of edges.

## 9. KINATIX integration
`DependencyGraph` should manage task dependencies. The Task screen can let users add dependency links, while a Graph Visualizer can display the network and show BFS/DFS traversal order.
