 <div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:12002F,45:7027A0,100:00D4FF&height=220&section=header&text=MIN%20HEAP&fontSize=65&fontColor=FFFFFF&animation=fadeIn&fontAlignY=38&desc=Priority%20Queue%20%7C%20Heap%20Operations%20%7C%20C%2B%2B&descAlignY=60&descSize=17" width="100%"/>

# ⚡ MIN HEAP — PRIORITY QUEUE

### Organising priorities. Maintaining order. Retrieving the minimum.

![C++](https://img.shields.io/badge/Language-C++-00599C?style=for-the-badge&logo=cplusplus)
![Data Structure](https://img.shields.io/badge/Data_Structure-Min_Heap-7027A0?style=for-the-badge)
![Concept](https://img.shields.io/badge/Concept-Priority_Queue-00BCD4?style=for-the-badge)
![Status](https://img.shields.io/badge/Project-Learning_Implementation-2E8B57?style=for-the-badge)

**A visual exploration of how a Min Heap maintains priority through a complete binary tree.**

</div>

---

## 🌌 01. Project Overview

A **Min Heap** is a specialised tree-based data structure in which the value of every parent node is smaller than or equal to the values of its children.

It is commonly used to implement a **Priority Queue**, where the element with the highest priority (smallest value in a Min Heap) is processed first.

Unlike a normal queue that follows FIFO order, a priority queue processes elements according to their priority.

### 🎯 Project Objectives

- Understand the structure of a Complete Binary Tree.
- Implement Min Heap operations using C++.
- Understand insertion and deletion through heapify operations.
- Explore how a priority queue manages elements.
- Analyse the time complexity of heap operations.

---

## 🧠 02. Understanding the Min Heap

A Min Heap follows two important rules:

1. **Complete Binary Tree:** Every level is completely filled except possibly the last, which is filled from left to right.
2. **Min Heap Property:** Every parent node must be smaller than or equal to its children.

### Example Min Heap

```text
                 10
               /    \
             20      15
            /  \    /  \
           30  40  25  35
```

The root contains the minimum element.

### Array Representation

A binary heap can be stored efficiently in an array without using explicit pointers between nodes.

```text
Index:    0   1   2   3   4   5   6
Value:   10  20  15  30  40  25  35
```

### Mathematical Relationships

For a zero-indexed array:

| Relationship | Formula |
|---|---|
| Parent | `(i - 1) / 2` |
| Left Child | `2 * i + 1` |
| Right Child | `2 * i + 2` |
| Root | `i = 0` |

For example, if the current node is at index `2`:

```text
Parent      = (2 - 1) / 2 = 0
Left Child  = 2(2) + 1   = 5
Right Child = 2(2) + 2   = 6
```

---

## ⚙️ 03. Architecture of the Priority Queue

```mermaid
flowchart TD
    A([Priority Queue]) --> B[Insert Element]
    A --> C[Get Minimum]
    A --> D[Delete Minimum]
    B --> E[Heapify Up]
    E --> F[Maintain Min Heap]
    D --> G[Replace Root with Last Element]
    G --> H[Heapify Down]
    H --> F
    C --> I[Return Root Element]
    F --> J([Valid Min Heap])
    I --> K([Minimum Retrieved])
```

### Core Operations

| Operation | Purpose |
|---|---|
| Insert | Add a new element |
| Get Minimum | Return the smallest element |
| Delete Minimum | Remove the root element |
| Heapify Up | Restore order after insertion |
| Heapify Down | Restore order after deletion |
| Display | Show heap elements |

---

## ➕ 04. Insertion — Heapify Up

When a new element is inserted, it is first placed in the next available position to preserve the complete binary tree structure.

Then it is compared with its parent.

If the child is smaller, the two elements are swapped.

This continues until the Min Heap property is restored.

### Insertion Flowchart

```mermaid
flowchart TD
    A([Start]) --> B[Insert New Element at End]
    B --> C[Find Parent Index]
    C --> D{Child Smaller Than Parent?}
    D -- Yes --> E[Swap Child and Parent]
    E --> C
    D -- No --> F[Stop Heapify Up]
    F --> G([Min Heap Restored])
```

### Example: Insert 5

**Initial Heap**

```text
                 10
               /    \
             20      15
            /  \    /
           30  40  25
```

**Step 1 — Insert 5 at the next available position**

```text
                 10
               /    \
             20      15
            /  \    /  \
           30  40  25   5
```

**Step 2 — Compare 5 with parent 15 and swap**

```text
                 10
               /    \
             20       5
            /  \    /  \
           30  40  25  15
```

**Step 3 — Compare 5 with parent 10 and swap**

```text
                  5
               /    \
             20      10
            /  \    /  \
           30  40  25  15
```

<details>
<summary>📐 Insertion arithmetic</summary>

For the newly inserted element at index `i`:

```cpp
parent = (i - 1) / 2;
```

While:

```cpp
heap[i] < heap[parent]
```

Swap the two values and update:

```cpp
i = parent;
```

</details>

---

## ➖ 05. Deletion — Heapify Down

In a Min Heap, deletion usually removes the minimum element at the root.

The last element replaces the root, and the heap is adjusted downward.

### Deletion Flowchart

```mermaid
flowchart TD
    A([Start]) --> B[Remove Root Element]
    B --> C[Move Last Element to Root]
    C --> D[Compare with Left and Right Children]
    D --> E{Parent is Smallest?}
    E -- No --> F[Swap with Smaller Child]
    F --> D
    E -- Yes --> G[Stop Heapify Down]
    G --> H([Min Heap Restored])
```

### Example: Delete Minimum

**Initial Heap**

```text
                 5
               /   \
             20     10
            /  \   /  \
           30  40 25  15
```

**Step 1 — Remove root 5**

Move the last element, 15, to the root.

```text
                 15
               /    \
             20      10
            /  \    /
           30  40  25
```

**Step 2 — Compare with children**

The smaller child is 10. Swap 15 and 10.

```text
                 10
               /    \
             20      15
            /  \    /
           30  40  25
```

**Final Heap**

```text
                 10
               /    \
             20      15
            /  \    /
           30  40  25
```

<details>
<summary>📐 Deletion arithmetic</summary>

For a node at index `i`:

```cpp
left  = 2 * i + 1;
right = 2 * i + 2;
```

Choose the smallest among the parent and its existing children.

If a child is smaller than the parent, swap and continue downward.

</details>

---

## 🎞️ 06. Algorithm Animation Gallery

The following sections are designed for actual GIF demonstrations. Add your generated GIF files to an `assets` folder in the repository.

### Animation 1 — Insertion

![Min Heap Insertion Animation](assets/minheap-insertion.gif)

*Visual sequence: insert → compare → swap → restore heap property.*

### Animation 2 — Deletion

![Min Heap Deletion Animation](assets/minheap-deletion.gif)

*Visual sequence: remove root → move last node → compare children → heapify down.*

### Animation 3 — Priority Queue

![Priority Queue Animation](assets/priority-queue.gif)

*Visual sequence: elements arrive with different priorities and the minimum-priority value is processed first.*

> These GIFs are asset placeholders until the corresponding animation files are added. The Mermaid diagrams elsewhere in this README are static diagrams, not moving animations.

---

## 🔢 07. Priority Queue Working

A Priority Queue is an abstract data type in which every element is assigned a priority.

In a Min Heap implementation, the smallest value is treated as the highest priority.

### Example

Suppose the following elements are inserted:

```text
40, 10, 30, 5, 20
```

The priority queue returns elements in this order:

```text
5 → 10 → 20 → 30 → 40
```

### Priority Queue Flow

```mermaid
flowchart TD
    A([Incoming Elements]) --> B[Insert into Min Heap]
    B --> C[Arrange by Priority]
    C --> D[Minimum at Root]
    D --> E[Extract Minimum]
    E --> F[Process Highest Priority]
    F --> G{More Elements?}
    G -- Yes --> D
    G -- No --> H([Completed])
```

---

## 🧮 08. Time Complexity Analysis

Let `n` represent the number of elements in the heap.

| Operation | Time Complexity | Explanation |
|---|---|---|
| Get Minimum | O(1) | Root contains minimum |
| Insert | O(log n) | May move up the tree |
| Delete Minimum | O(log n) | May move down the tree |
| Heapify | O(log n) | Traverses heap height |
| Build Heap | O(n) | Bottom-up heap construction |
| Search | O(n) | No complete sorted order |

### Why O(log n)?

A complete binary tree with `n` elements has a height proportional to:

\[
h = \lfloor \log_2(n) \rfloor
\]

Insertion and deletion travel at most from the bottom to the root or from the root to the bottom.

Therefore:

\[
T(n) = O(\log n)
\]

---

## 🌍 09. Real-World Applications

| Application | How a Min Heap Helps |
|---|---|
| CPU Scheduling | Select the task with the smallest priority value |
| Dijkstra's Algorithm | Retrieve the unsettled vertex with the smallest distance |
| Event Simulation | Process the next event with the earliest timestamp |
| Network Routing | Support efficient minimum-distance selection |
| Job Scheduling | Select the next job based on priority |
| Merging Sorted Lists | Efficiently retrieve the smallest current element |

*These are practical application patterns of priority queues; this educational implementation is not itself a complete operating-system scheduler or routing system.*

---

## 🏗️ 10. Project Structure

```text
MinHeap-Priority-Queue/
│
├── app.cpp
├── head.h
├── imp.cpp
│
├── assets/
│   ├── minheap-insertion.gif
│   ├── minheap-deletion.gif
│   └── priority-queue.gif
│
└── README.md
```

---

## 💻 11. Technology Stack

- **Language:** C++
- **Concept:** Min Heap
- **Data Structure:** Complete Binary Tree
- **Abstract Data Type:** Priority Queue
- **Core Algorithms:** Heapify Up and Heapify Down
- **Visual Documentation:** Mermaid Flowcharts and Tree Diagrams
- **Version Control:** Git and GitHub

---

## 🚀 12. Future Enhancements

- Interactive heap visualiser.
- Animated insertion and deletion.
- Support for custom priority values.
- Max Heap implementation.
- Min Heap and Max Heap comparison.
- Priority Queue using STL.
- Real-time scheduling simulation.

---

## 🎓 13. Learning Outcomes

Through this implementation, I explored:

- How complete binary trees work.
- How arrays represent binary heaps.
- How insertion maintains the Min Heap property.
- How deletion restores heap order.
- How priority queues differ from normal queues.
- How mathematical index relationships support heap operations.
- How to analyse algorithm efficiency.

---

## 👩‍💻 Author

**Hansika B. M**

Second-Year B.E. Computer Science and Engineering  
Mepco Schlenk Engineering College

[![GitHub](https://img.shields.io/badge/GitHub-Hansikamanikandan-181717?style=for-the-badge&logo=github)](https://github.com/Hansikamanikandan)

*Beyond syntax. Focused on systems, solutions, and scale.*

---

<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:00D4FF,50:7027A0,100:12002F&height=130&section=footer&animation=fadeIn" width="100%"/>

### ⚡ Every element has a priority. Every operation has a purpose.

**Built with C++ | Powered by Data Structures**

</div>
