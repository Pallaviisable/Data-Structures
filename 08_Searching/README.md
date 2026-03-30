# 08 — Searching

## 📌 Overview
Searching algorithms implemented in C++ using OOP with a dynamic array class. Covers three searching techniques with sorted-data detection.

## 📂 Files
| File | Language | Description |
|------|----------|-------------|
| `CPP/Searching.cpp` | C++ | Linear, Bi-Directional, Binary Search |

## ▶️ Compile & Run
```bash
g++ CPP/Searching.cpp -o search && ./search
```

## 🧠 Concepts Covered
- **Linear Search** — O(n), works on unsorted data
- **Bi-Directional Search** — searches from both ends simultaneously
- **Binary Search** — O(log n), requires sorted data
- `CheckSorted()` — detects if array is sorted
- Dynamic array using `new[]` and `delete[]`
