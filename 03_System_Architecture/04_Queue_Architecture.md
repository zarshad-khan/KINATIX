# 04 — Queue Architecture

## 1. Purpose in KINATIX
The proposal uses a FIFO queue to process material requests in the order they arrive.

FIFO means **First In, First Out**: the earliest request added is the first request removed for processing.

## 2. Example
```text
FRONT                                      REAR
  |                                          |
  v                                          v
[Request 101] -> [Request 102] -> [Request 103]
      |
      +-- next request to process
```

If requests arrive in the order 101, 102, 103, they must be processed in that same order.

## 3. Core operations
- `enqueue(request)`: add a request at the rear.
- `dequeue()`: remove and return the request at the front.
- `peek()`: view the front request without removing it.
- `is_empty()`: check whether the queue is empty.
- `display()`: show requests in FIFO order.

For a linked-node queue with front and rear pointers, enqueue and dequeue can both be O(1).

## 4. Material request fields
Possible fields include request ID, project ID, material name, quantity, unit, request date, and status. These are proposed fields and should be agreed by the team.

## 5. KINATIX workflow
1. User submits a material request.
2. `MaterialManager` validates it.
3. The manager enqueues the request.
4. An authorised user chooses Process Next Request.
5. The manager dequeues the oldest request and updates its processing status.
6. The GUI refreshes the pending-request list.

## 6. Edge cases to test
- Dequeue from an empty queue.
- Peek at an empty queue.
- Add one request and process it.
- Add several requests and confirm arrival order is preserved.
