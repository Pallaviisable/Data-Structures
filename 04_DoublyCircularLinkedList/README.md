# 04 — Doubly Circular Linked List

## 📌 Overview
Combines both Doubly and Circular concepts — each node has `next` and `prev`, and the list wraps around in both directions.

## 📂 Files
| File | Language | Description |
|------|----------|-------------|
| `CPP/DoublyCircularLinkedList.cpp` | C++ | Generic Template |
| `Java/DoublyCircularLinkedList.java` | Java | Class-based |

## ▶️ Compile & Run
```bash
g++ CPP/DoublyCircularLinkedList.cpp -o dcll && ./dcll
javac Java/DoublyCircularLinkedList.java && java DoublyCircularLinkedList
```

## 🧠 Concepts Covered
- Circular: `last->next = first` and `first->prev = last`
- Bidirectional traversal
- All insert and delete operations with circular link maintenance
