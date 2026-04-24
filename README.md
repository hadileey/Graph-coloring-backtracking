# 🎨 Graph Coloring using Backtracking (C++)

## 📌 Project Overview

This project demonstrates the implementation of the **Graph Coloring Problem** using the **Backtracking algorithm**.

The goal is to assign colors to each node of a graph such that:

* No two adjacent nodes share the same color
* Only a limited number of colors are used

---

## 🧠 Problem Statement

Color a **5-node path graph** using **2 colors** such that adjacent nodes have different colors.

---

## 📊 Graph Representation

![Graph Diagram](https://upload.wikimedia.org/wikipedia/commons/thumb/5/5b/Path_graph_P5.svg/512px-Path_graph_P5.svg.png)

```
1 — 2 — 3 — 4 — 5
```

---

## 🎯 Objective

* Understand **Backtracking**
* Apply constraint-based problem solving
* Implement graph traversal logic

---

## ⚙️ Algorithm Used: Backtracking

### 🔁 Steps:

1. Start with first node
2. Try assigning a color
3. Check if it's safe
4. If safe → move to next node
5. If not safe → try next color
6. If no color works → backtrack

---

## 🧾 Pseudocode

```
function solve(node):
    if all nodes colored:
        return true

    for each color:
        if safe:
            assign color
            if solve(next node):
                return true
            remove color (backtrack)

    return false
```

---

## 💻 C++ Implementation

```cpp
// See graph_coloring.cpp file in this repository
```

---

## ▶️ How to Run

```bash
g++ graph_coloring.cpp -o graph
./graph
```

---

## 📌 Sample Output

```
Graph Coloring Solution:
Node 1 -> Color 1
Node 2 -> Color 2
Node 3 -> Color 1
Node 4 -> Color 2
Node 5 -> Color 1
```

---

## 🧪 Test Cases

| Test Case | Input             | Output           |
| --------- | ----------------- | ---------------- |
| Normal    | 5 nodes, 2 colors | Valid solution   |
| Edge      | 5 nodes, 1 color  | No solution      |
| Extended  | 6 nodes           | Depends on graph |

---

## 📈 Complexity Analysis

### ⏱ Time Complexity:

```
O(M^N)
```

* M = number of colors
* N = number of nodes

### 💾 Space Complexity:

```
O(N)
```

---

## 🔍 Key Concepts

* Backtracking
* Constraint Satisfaction Problem (CSP)
* Graph Theory
* Recursion

---

## 💡 Insight

This graph is a **bipartite graph**, meaning:
👉 It can always be colored using **2 colors**

---

## 📦 Project Structure

```
GraphColoring/
│
├── graph_coloring.cpp
├── README.md
└── output.txt
```

---

## 🚀 Future Improvements

* Accept dynamic graph input
* Support more nodes
* Visualize graph using GUI
* Implement greedy coloring for comparison

---

## 🏁 Conclusion

The Backtracking algorithm successfully assigns colors while satisfying constraints. It demonstrates how recursive problem-solving can efficiently explore all possibilities.

---

## 📚 References

* Introduction to Algorithms – Cormen
* GeeksforGeeks (Graph Coloring)
* Wikipedia (Graph Coloring Problem)

---

## 👨‍💻 Author

Hadil KK


---
