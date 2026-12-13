# 02 — Class Diagram and Class Responsibilities

## 1. Purpose
This document describes the seven classes named in the KINATIX proposal. It also shows their planned relationships.

## 2. Proposal classes

| Class | Responsibility from proposal | Main structure / collaboration |
|---|---|---|
| `ProjectManager` | Add, search, update, delete, and display projects | Linked List |
| `WorkerManager` | Register workers and assign them to project tasks | Worker records; collaborates with `TaskManager` |
| `TaskManager` | Create tasks, update status, and manage task assignments | Collaborates with `DependencyGraph` and `ProjectStructure` |
| `MaterialManager` | Add and process material requests in arrival order | Queue |
| `HistoryManager` | Maintain recent operations and support undo for selected actions | Stack |
| `ProjectStructure` | Organise project phases and subtasks in a hierarchy | Tree |
| `DependencyGraph` | Represent task dependencies and perform graph traversal | Graph; BFS and DFS |

## 3. Proposed class relationship diagram

```mermaid
classDiagram
    class ProjectManager {
      +add_project()
      +search_project()
      +update_project()
      +delete_project()
      +display_projects()
    }
    class WorkerManager {
      +register_worker()
      +assign_worker()
    }
    class TaskManager {
      +create_task()
      +update_status()
      +assign_task()
    }
    class MaterialManager {
      +add_request()
      +process_next_request()
    }
    class HistoryManager {
      +record_operation()
      +undo_last_operation()
    }
    class ProjectStructure {
      +add_phase()
      +add_subtask()
      +traverse_tree()
    }
    class DependencyGraph {
      +add_dependency()
      +remove_dependency()
      +bfs()
      +dfs()
    }

    ProjectManager --> HistoryManager : records selected changes
    WorkerManager --> TaskManager : assigns workers
    TaskManager --> DependencyGraph : manages task links
    TaskManager --> ProjectStructure : organises phases
    MaterialManager --> HistoryManager : records selected changes
```

## 4. Important implementation note
The method names above are proposed interface names to guide implementation; the proposal lists responsibilities, not exact method signatures. We can refine method parameters and return values during coding.

## 5. Optional supporting classes
We may add simple data-model classes such as `Project`, `Worker`, `Task`, and `MaterialRequest` to keep records organised. These are supporting design additions; they do not replace the seven required classes.

## 6. Design rule
Keep GUI code separate from manager logic. A button handler should call a manager method rather than directly editing internal linked-list, queue, stack, tree, or graph nodes.
