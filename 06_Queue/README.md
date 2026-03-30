# 06 — Queue

## 📌 Overview
Queue (FIFO — First In First Out) implemented using a Generic Linked List with both `first` and `last` pointers in C++ for O(1) enqueue.

## 📂 Files
| File | Language | Description |
|------|----------|-------------|
| `CPP/Queue.cpp` | C++ | Generic Queue with first+last pointers and menu |

## ▶️ Compile & Run
```bash
g++ CPP/Queue.cpp -o queue && ./queue
```

## 🧠 Concepts Covered
- FIFO (First In First Out) principle
- `enqueue()` — InsertLast using tail pointer (O(1))
- `dequeue()` — DeleteFirst and return value
- Two-pointer design: `first` and `last`
- Interactive menu-driven program
- C++ Templates for generic data type
