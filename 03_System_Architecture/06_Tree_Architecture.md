# 06 — Tree Architecture

## 1. Purpose in KINATIX
The proposal uses a tree to represent projects, construction phases, and subtasks through parent-child relationships, and to demonstrate tree traversal.

## 2. Example hierarchy
```text
House Construction (Project)
|
+-- Planning
|   +-- Site inspection
|   +-- Prepare drawings
|
+-- Structure
|   +-- Foundation
|   +-- Columns and beams
|
+-- Finishing
    +-- Flooring
    +-- Painting
```

The root represents the project. Child nodes represent phases or subtasks. A node can have multiple children.

## 3. Suggested node design
A tree node can contain:
- A unique node ID
- A title or phase/task name
- A node type, such as project, phase, or subtask
- A collection of child nodes

## 4. Core operations
- Create a root project node.
- Add a phase under the project.
- Add a subtask under a phase.
- Search for a node by ID.
- Display the hierarchy.
- Traverse the tree using a chosen traversal method.

## 5. Traversal
For a general tree, a simple depth-first traversal can visit a node and then recursively visit its children. A breadth-first traversal can visit nodes level by level using a queue. The team should implement and demonstrate the traversal methods required by the instructor.

## 6. Validation and edge cases
- Empty tree.
- Adding the first root.
- Adding a child to a missing parent.
- Searching for an unknown node.
- A phase with no subtasks.
- Multiple levels of nesting.

## 7. KINATIX integration
`ProjectStructure` should coordinate the tree. The GUI can display the hierarchy using a tree-style widget, but the actual parent-child data must be maintained by the custom tree implementation.
