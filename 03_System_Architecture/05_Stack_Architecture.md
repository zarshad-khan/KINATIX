# 05 — Stack Architecture

## 1. Purpose in KINATIX
The proposal uses a LIFO stack to store recent operations and support undo for selected actions.

LIFO means **Last In, First Out**: the most recently pushed operation is the first one considered for undo.

## 2. Example
```text
        TOP
         |
         v
   +-------------+
   | Operation 3 |  <- most recent
   +-------------+
   | Operation 2 |
   +-------------+
   | Operation 1 |
   +-------------+
```

## 3. Core operations
- `push(operation)`: add an operation to the top.
- `pop()`: remove and return the top operation.
- `peek()`: inspect the top operation without removing it.
- `is_empty()`: check whether the stack is empty.
- `display()`: show recent operations.

With a linked-node implementation, push and pop are O(1).

## 4. Undo design
For an undoable operation, store enough information to reverse it. For example:
- Operation type: `UPDATE_PROJECT`
- Record ID: `P-001`
- Previous values: the values before the update
- New values: the values after the update

When undo is selected, `HistoryManager` pops the latest supported operation and applies its inverse.

## 5. Important limitation
Not every operation is automatically reversible. The team must explicitly define which actions support undo and store the necessary previous data. Do not promise universal undo unless it is implemented and tested.

## 6. Edge cases to test
- Pop from an empty stack.
- Peek at an empty stack.
- Push multiple operations and verify reverse order.
- Undo an update and verify previous values are restored.
- Attempt undo when no supported operation exists.
