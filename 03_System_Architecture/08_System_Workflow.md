# 08 — System Workflow

## 1. Purpose
This document describes how the user moves through KINATIX and how the modules cooperate.

## 2. Application startup
```mermaid
flowchart TD
    A[Start KINATIX] --> B[Load saved data]
    B --> C[Build in-memory data structures]
    C --> D[Display dashboard]
    D --> E[Wait for user action]
```

If saved data cannot be read, the application should show a clear error and avoid silently overwriting the file.

## 3. Project workflow
```mermaid
flowchart TD
    A[Open Projects] --> B[Enter project details]
    B --> C[ProjectManager validates data]
    C --> D{Valid?}
    D -- No --> E[Show validation message]
    D -- Yes --> F[Insert into Linked List]
    F --> G[Save data]
    G --> H[Refresh project display]
```

## 4. Worker and task workflow
1. Register a worker through the Worker screen.
2. Validate the worker information.
3. Store the worker record.
4. Create a task through the Task screen.
5. Assign a worker to the task.
6. Update task status as work progresses.

The proposal requires worker registration and assignment to project tasks. The exact worker fields and assignment rules should be finalised by the team.

## 5. Material request workflow
1. User submits a request for a material.
2. `MaterialManager` validates and enqueues it.
3. Requests wait in arrival order.
4. The user processes the next request.
5. The oldest pending request is dequeued.
6. The system updates the display and saves the change.

## 6. History and undo workflow
1. A supported change is performed.
2. The system records the operation and required previous values.
3. `HistoryManager` pushes the operation onto the stack.
4. When undo is requested, the most recent supported operation is popped.
5. Its inverse is applied and the data is saved again.

## 7. Tree and graph workflow
- Use `ProjectStructure` to add phases and subtasks to a project hierarchy.
- Use `DependencyGraph` to connect tasks that have prerequisite relationships.
- Use BFS and DFS to demonstrate traversal.
- Reject invalid task references and dependency cycles.

## 8. Error-handling expectations
The application should handle:
- Missing or invalid required fields.
- Duplicate IDs.
- Searching for records that do not exist.
- Empty queue or stack operations.
- Missing tree parents.
- Graph edges that reference unknown tasks.
- Dependency cycles.
- Missing or invalid saved-data files.

## 9. End-to-end acceptance checklist
- A project can be added, found, updated, deleted, and displayed.
- Workers can be registered and assigned to tasks.
- Tasks can be created and their statuses updated.
- Material requests are processed FIFO.
- Selected supported operations can be undone using LIFO history.
- Project phases and subtasks appear in a tree hierarchy.
- Task dependencies appear in a graph.
- BFS and DFS return valid traversal orders.
- Data remains available after closing and reopening the application.
