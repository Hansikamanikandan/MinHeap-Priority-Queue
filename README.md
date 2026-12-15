 <div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:16002B,45:7027A0,100:00D4FF&height=220&section=header&text=MIN%20HEAP&fontSize=65&fontColor=FFFFFF&animation=fadeIn&fontAlignY=38&desc=Priority%20Queue%20%7C%20Heap%20Operations%20%7C%20C%2B%2B&descAlignY=60&descSize=17" width="100%"/>

# ⚡ MIN HEAP — PRIORITY QUEUE

**A visual journey through binary heaps, priority management and heap algorithms.**

![C++](https://img.shields.io/badge/C++-Programming-00599C?style=for-the-badge&logo=cplusplus)
![Data Structure](https://img.shields.io/badge/Data_Structure-Min_Heap-7027A0?style=for-the-badge)
![Priority Queue](https://img.shields.io/badge/Concept-Priority_Queue-00BCD4?style=for-the-badge)
![Algorithms](https://img.shields.io/badge/Algorithms-Heapify-8A2BE2?style=for-the-badge)

</div>

---

## 01. Project Overview

A **Min Heap** is a complete binary tree in which the parent node is always smaller than or equal to its children.

It is used to implement a **Priority Queue**, where the smallest element is retrieved first.

Unlike a normal queue, which follows FIFO, a priority queue processes elements according to their priority.

### Project Objectives

- Understand complete binary trees.
- Implement Min Heap operations using C++.
- Explore heap insertion and deletion.
- Understand heapify-up and heapify-down.
- Learn how priority queues organise elements.
- Analyse time and space complexity.

---

## 02. Understanding the Min Heap

### Min Heap Property

For every node:

\[
Parent \leq LeftChild
\]

\[
Parent \leq RightChild
\]

### Binary Tree Representation

```text
                    10
                  /    \
                20      15
               /  \    /  \
              30  40  25  35
```

The root node contains the minimum value.

### Array Representation

```text
Index:     0   1   2   3   4   5   6
          ---------------------------
Value:    10  20  15  30  40  25  35
```

### Mathematical Index Relationships

| Operation | Formula |
|---|---|
| Parent | `(i - 1) / 2` |
| Left Child | `2 * i + 1` |
| Right Child | `2 * i + 2` |
| Root | `0` |

---

## 03. Min Heap Architecture

```mermaid
flowchart TD
    A([Min Heap]) --> B[Complete Binary Tree]
    A --> C[Array Representation]
    B --> D[Min Heap Property]
    C --> E[Parent and Child Indexing]
    D --> F[Priority Queue]
    E --> F
    F --> G[Insertion]
    F --> H[Deletion]
    F --> I[Minimum Retrieval]
    G --> J[Heapify Up]
    H --> K[Heapify Down]
```

---

## 04. Animated Min Heap Tree Visualisation

### Animation 1 — Complete Binary Tree

![Min Heap Tree Animation](assets/minheap-tree.gif)

*Watch the binary tree form and maintain the Min Heap property.*

### Animation 2 — Insertion and Heapify Up

![Min Heap Insertion Animation](assets/minheap-insertion.gif)

*New elements enter at the next available leaf position and move upward through comparisons and swaps.*

### Animation 3 — Deletion and Heapify Down

![Min Heap Deletion Animation](assets/minheap-deletion.gif)

*The root is removed, the final element replaces it, and the smaller child determines the downward movement.*

### Animation 4 — Priority Queue

![Priority Queue Animation](assets/priority-queue.gif)

*Elements are processed in ascending priority order.*

---

## 05. Insertion — Heapify Up

Insertion adds a new element at the end of the heap.

The element is compared with its parent. If it is smaller, both are swapped.

This process continues until the Min Heap property is restored.

### Insertion Flowchart

```mermaid
flowchart TD
    A([Start]) --> B[Insert Element at End]
    B --> C[Calculate Parent Index]
    C --> D{Element Smaller Than Parent?}
    D -- Yes --> E[Swap Elements]
    E --> C
    D -- No --> F[Stop]
    F --> G([Heap Property Restored])
```

### Example: Insert 5

**Initial Tree**

```text
                    10
                  /    \
                20      15
               /  \    /
              30  40  25
```

**Step 1 — Insert 5**

```text
                    10
                  /    \
                20      15
               /  \    /  \
              30  40  25   5
```

**Step 2 — Swap 5 with 15**

```text
                    10
                  /    \
                20       5
               /  \    /  \
              30  40  25  15
```

**Step 3 — Swap 5 with 10**

```text
                     5
                  /    \
                20      10
               /  \    /  \
              30  40  25  15
```

### Insertion Algorithm

```cpp
parent = (i - 1) / 2;

while (i > 0 && heap[i] < heap[parent])
{
    swap(heap[i], heap[parent]);
    i = parent;
    parent = (i - 1) / 2;
}
```

---

## 06. Deletion — Heapify Down

Deletion removes the root, which contains the minimum element.

The last element replaces the root, and the heap is adjusted downward.

### Deletion Flowchart

```mermaid
flowchart TD
    A([Start]) --> B[Remove Root]
    B --> C[Move Last Element to Root]
    C --> D[Compare with Children]
    D --> E{Parent is Smallest?}
    E -- No --> F[Swap with Smaller Child]
    F --> D
    E -- Yes --> G[Stop Heapify Down]
    G --> H([Heap Restored])
```

### Example: Delete Minimum

**Initial Tree**

```text
                    5
                  /   \
                20     10
               /  \   /  \
              30  40 25  15
```

**Step 1 — Replace root with last element**

```text
                    15
                  /    \
                20      10
               /  \    /
              30  40  25
```

**Step 2 — Swap with smaller child**

```text
                    10
                  /    \
                20      15
               /  \    /
              30  40  25
```

### Deletion Algorithm

```cpp
left  = 2 * i + 1;
right = 2 * i + 2;
```

Select the smallest among the parent and its existing children. Swap if necessary and continue downward.

---

## 07. Priority Queue Working

A Priority Queue stores elements based on their priority.

In a Min Heap, the smallest element has the highest priority.

### Example

**Inserted Elements**

```text
40, 10, 30, 5, 20
```

**Extraction Order**

```text
5  →  10  →  20  →  30  →  40
```

### Priority Queue Flow

```mermaid
flowchart TD
    A([Incoming Elements]) --> B[Insert into Min Heap]
    B --> C[Arrange by Priority]
    C --> D[Minimum Element at Root]
    D --> E[Extract Minimum]
    E --> F[Process Element]
    F --> G{Elements Remaining?}
    G -- Yes --> D
    G -- No --> H([Completed])
```

---

## 08. Heap Mathematics

For a complete binary tree with `n` elements:

\[
Height = \lfloor \log_2(n) \rfloor
\]

### Index Calculation

For zero-based indexing:

\[
Parent(i) = \lfloor (i-1)/2 \rfloor
\]

\[
Left(i) = 2i+1
\]

\[
Right(i) = 2i+2
\]

### Complexity

| Operation | Time Complexity |
|---|---|
| Get Minimum | O(1) |
| Insert | O(log n) |
| Delete Minimum | O(log n) |
| Heapify | O(log n) |
| Build Heap | O(n) |
| Search | O(n) |

---

## 09. Real-World Applications

| Application | Usage |
|---|---|
| CPU Scheduling | Selecting tasks by priority |
| Dijkstra's Algorithm | Extracting the smallest tentative distance |
| Event Simulation | Processing the earliest event |
| Network Routing | Efficient minimum-distance selection |
| Job Scheduling | Selecting the next job |
| Merging Sorted Lists | Finding the smallest current element |

---

## 10. Project Structure

```text
MinHeap-Priority-Queue/
│
├── app.cpp
├── head.h
├── imp.cpp
│
├── assets/
│   ├── minheap-tree.gif
│   ├── minheap-insertion.gif
│   ├── minheap-deletion.gif
│   └── priority-queue.gif
│
└── README.md
```

---

## 11. Technology Stack

- C++
- Binary Heap
- Complete Binary Tree
- Priority Queue
- Heapify Algorithms
- Git and GitHub
- Mermaid Diagrams
- GIF Animation Assets

---

## 12. Learning Outcomes

- Understanding complete binary trees.
- Implementing heap operations.
- Understanding parent-child relationships.
- Learning heapify-up and heapify-down.
- Applying priority queue concepts.
- Analysing algorithm complexity.

---

## 13. Future Enhancements

- Interactive Min Heap visualiser.
- Max Heap implementation.
- Custom priority values.
- STL Priority Queue comparison.
- Real-time scheduling simulation.
- Animated comparison of Min Heap and Max Heap.

---

## Author

**Hansika B. M**

Second-Year B.E. Computer Science and Engineering  
Mepco Schlenk Engineering College

[![GitHub](https://img.shields.io/badge/GitHub-Hansikamanikandan-181717?style=for-the-badge&logo=github)](https://github.com/Hansikamanikandan)

*Beyond syntax. Focused on systems, solutions, and scale.*

<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:00D4FF,50:7027A0,100:16002B&height=140&section=footer&animation=fadeIn" width="100%"/>

### ⚡ Every element has a priority. Every operation has a purpose.

</div>
