# 01 — Singly Linked List

## 📌 Overview
Each node contains `data` and a `next` pointer. Programs build up step-by-step from basic node creation to full Insert/Delete operations.

## 📂 Files
| File | Language | Description |
|------|----------|-------------|
| `C/SinglyLinkedList.c` | C | Procedural with struct, pointers, malloc/free |
| `CPP/SinglyLinkedList.cpp` | C++ | OOP with Class, new/delete |
| `Java/SinglyLinkedList.java` | Java | Class-based with System.gc() |

## ▶️ Compile & Run
```bash
gcc C/SinglyLinkedList.c -o sll && ./sll
g++ CPP/SinglyLinkedList.cpp -o sll && ./sll
javac Java/SinglyLinkedList.java && java SinglyLinkedList
```

## 🧠 Concepts Covered
- Node structure with `data` and `next`
- `InsertFirst`, `InsertLast`, `InsertAtPos`
- `DeleteFirst`, `DeleteLast`, `DeleteAtPos`
- `Display` (traversal) and `Count`
- PPNODE (pointer to pointer) for modifying head in C
