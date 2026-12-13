# 01 — Overall System Architecture

## 1. Purpose
KINATIX is a construction management system intended to organise projects, workers, tasks, material requests, and project progress in one application.

## 2. Requirements stated in the proposal
The proposal identifies these functional areas:
- Create, search, update, delete, and display construction projects.
- Register workers and assign them to project tasks.
- Create tasks and update their status and assignments.
- Add and process material requests in their arrival order.
- Keep recent operation history and support undo for selected actions.
- Organise project phases and subtasks hierarchically.
- Represent task dependencies and demonstrate graph traversal.

## 3. Proposed layered architecture

```mermaid
flowchart TB
    U[User]
    GUI[Presentation Layer<br/>Tkinter GUI — proposed change]
    M[Manager Layer<br/>ProjectManager / WorkerManager / TaskManager<br/>MaterialManager / HistoryManager]
    S[Structure Layer<br/>Linked List / Queue / Stack / Tree / Graph]
    P[Persistence Layer<br/>JSON files — proposed design choice]

    U --> GUI
    GUI --> M
    M --> S
    S --> M
    M --> P
    P --> M
    M --> GUI
    GUI --> U
```

The diagram shows the intended separation of responsibilities. The GUI collects input and displays results. Manager classes apply application rules. Data structures perform the required storage and traversal operations. The persistence layer saves information between application runs.

## 4. Layer responsibilities

### Presentation layer
- Displays screens, forms, tables, messages, and reports.
- Collects user input.
- Calls manager methods.
- Displays returned results.
- Must not contain the implementation of linked lists, queues, stacks, trees, or graphs.

### Manager layer
- Coordinates operations requested by the GUI.
- Validates business rules.
- Calls the appropriate data structure.
- Returns clear success or error results to the GUI.

### Data-structure layer
Contains our own implementations of the five required structures:
- Linked List — project records
- Queue — material requests
- Stack — recent operations / undo support
- Tree — project phases and subtasks
- Graph — task dependencies and BFS/DFS

### Persistence layer
JSON is a proposed simple storage choice, not a requirement stated in the proposal. It will load saved records when the application starts and save changes when appropriate. The in-memory data structures remain the structures used to demonstrate DSA operations.

## 5. Example: adding a project
1. User opens the Projects screen and enters project details.
2. GUI checks basic input format and sends the data to `ProjectManager`.
3. `ProjectManager` validates required fields and creates a project record.
4. The project record is inserted into the custom linked list.
5. The storage component saves the current project records.
6. The manager returns the result.
7. The GUI refreshes the project table and displays a confirmation.

## 6. Design boundaries and assumptions
- The proposal does not specify a database or file format. JSON is a proposed implementation choice.
- The proposal specifies C++ and a console interface. Python/Tkinter is a proposed change and requires instructor approval.
- Authentication, payments, live material pricing, AI estimation, and online multi-user access are not included in the submitted proposal. Treat them as out of scope unless the instructor approves an extension.
- The design should remain small enough to demonstrate the five data structures clearly.

## 7. Implementation order
1. Confirm language and GUI approval.
2. Implement and test each data structure independently.
3. Implement the seven proposal classes.
4. Implement storage and validation.
5. Build GUI screens.
6. Integrate, test, document, and prepare the viva.
