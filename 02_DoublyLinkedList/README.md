# 02 — Doubly Linked List

## 📌 Overview
Each node has `data`, `next`, and `prev` pointers — enabling bidirectional traversal. C++ version uses Generic Templates.

## 📂 Files
| File | Language | Description |
|------|----------|-------------|
| `C/DoublyLinkedList.c` | C | Procedural with prev pointer |
| `CPP/DoublyLinkedList.cpp` | C++ | Generic Template (works with any data type) |
| `Java/DoublyLinkedList.java` | Java | Class-based with prev reference |

## ▶️ Compile & Run
```bash
gcc C/DoublyLinkedList.c -o dll && ./dll
g++ CPP/DoublyLinkedList.cpp -o dll && ./dll
javac Java/DoublyLinkedList.java && java DoublyLinkedList
```

## 🧠 Concepts Covered
- Bidirectional `next` and `prev` pointers
- `InsertFirst`, `InsertLast`, `InsertAtPos`
- `DeleteFirst`, `DeleteLast`, `DeleteAtPos`
- C++ Templates (`template<class T>`)
- Proper `prev` pointer updates on all operations
