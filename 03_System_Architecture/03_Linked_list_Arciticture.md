# 03 — Linked List Architecture

## 1. Purpose in KINATIX
The proposal assigns the linked list to dynamically store and manage project records.

## 2. Basic node design
Each node stores one project record and a reference to the next node.

```text
head
 |
 v
[Project A | next] -> [Project B | next] -> [Project C | None]
```

A project record may contain fields such as project ID, name, location, client, start date, and status. These are proposed example fields and should be finalised by the team.

## 3. Core operations
- `append(project)`: insert a project at the end.
- `search(project_id)`: find a project by its unique ID.
- `update(project_id, new_data)`: change a matching project.
- `delete(project_id)`: remove a matching project.
- `display_all()`: traverse and return all project records.
- `is_empty()`: check whether the list has no nodes.

## 4. Example traversal
For three projects:

```text
head -> P-001 -> P-002 -> P-003 -> None
```

Start at `head`, process the current node, then move to `next` until `None` is reached.

## 5. Complexity guide
For a singly linked list:
- Insert at head: O(1)
- Search by ID: O(n)
- Update by ID: O(n)
- Delete by ID: O(n) when searching is required
- Traverse all projects: O(n)
- Append: O(n) without a tail pointer; O(1) with a maintained tail pointer

## 6. Validation and edge cases
Test an empty list, one-node list, duplicate project ID, search for a missing ID, deleting the head, deleting the last node, and deleting a missing project.

## 7. KINATIX integration
`ProjectManager` should own or coordinate the linked list. The Projects GUI should call manager methods. It should not manipulate node pointers itself.
