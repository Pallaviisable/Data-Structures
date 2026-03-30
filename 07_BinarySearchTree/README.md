# 07 — Binary Search Tree (BST)

## 📌 Overview
BST implementation in C where every left child is smaller and every right child is greater than the parent. Supports recursive traversals and search.

## 📂 Files
| File | Language | Description |
|------|----------|-------------|
| `C/BinarySearchTree.c` | C | Full BST with traversals and node counting |

## ▶️ Compile & Run
```bash
gcc C/BinarySearchTree.c -o bst && ./bst
```

## 🧠 Concepts Covered
- BST property: left < root < right
- `Insert()` — iterative insertion
- `Search()` — O(log n) search
- `Inorder()` — LDR (gives sorted output)
- `Preorder()` — DLR
- `Postorder()` — LRD
- `Count()`, `CountParentNodes()`, `CountChildNodes()`
- Duplicate detection
