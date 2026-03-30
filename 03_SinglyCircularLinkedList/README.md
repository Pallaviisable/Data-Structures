# 03 — Singly Circular Linked List

## 📌 Overview
Like a Singly Linked List, but the last node's `next` always points back to the first node — forming a circle. Uses both `head` and `tail` pointers.

## 📂 Files
| File | Language | Description |
|------|----------|-------------|
| `C/SinglyCircularLinkedList.c` | C | With head and tail pointers |
| `CPP/SinglyCircularLinkedList.cpp` | C++ | Generic Template |
| `Java/SinglyCircularLinkedList.java` | Java | Class-based |

## ▶️ Compile & Run
```bash
gcc C/SinglyCircularLinkedList.c -o scll && ./scll
g++ CPP/SinglyCircularLinkedList.cpp -o scll && ./scll
javac Java/SinglyCircularLinkedList.java && java SinglyCircularLinkedList
```

## 🧠 Concepts Covered
- Circular link: `last->next = first`
- `do-while` loop for traversal (avoids NULL check)
- Two-pointer approach: `first` and `last`
- Maintaining circular link after every insert/delete
