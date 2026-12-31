# 🔗 133. Clone Graph

**Difficulty:** Medium  
**Topic:** Graphs, DFS, Recursion, Hash Table / Visited Array  
**Language:** C

---

## 1. 📌 Problem Overview

Given a reference to a node in a connected undirected graph, return a **deep copy (clone)** of the graph.

Each node contains:
- An integer value (`val`).
- A list of neighboring nodes (`neighbors`).

The cloned graph must contain completely new nodes with the same values and connections as the original graph.

### Example

**Input:**
```text
adjList = [[2,4],[1,3],[2,4],[1,3]]
```

**Output:**
```text
[[2,4],[1,3],[2,4],[1,3]]
```

The output has the same structure as the original graph, but all nodes are newly created.

---

## 2. 🧠 Understanding the Approach

We use **Depth-First Search (DFS)** with a visited array to clone the graph.

### Important Concepts

- **Graph:** A non-linear data structure consisting of vertices (nodes) and edges (connections).
- **Neighbor:** A node directly connected to another node.
- **DFS:** Explores one path deeply before returning to explore other paths.
- **Recursion:** A function calling itself.
- **Deep Copy:** Creates completely independent copies of the original nodes.
- **Visited Array:** Stores the addresses of cloned nodes to avoid creating duplicate nodes.

### Main Approach

1. Check whether the current node is `NULL`.
2. Check whether the node has already been cloned.
3. Create a new cloned node using `malloc()`.
4. Copy the original node's value and number of neighbors.
5. Store the cloned node's address in the visited array.
6. Allocate memory for the neighbor pointers.
7. Recursively clone all neighbors using DFS.
8. Return the cloned node.

**Important:** We store the cloned node in the visited array immediately after creating it, before exploring its neighbors. This prevents duplicate nodes and infinite recursion when cycles exist.

---

## 3. 🔍 Step-by-Step Example

Consider the input:

```text
[[2,4],[1,3],[2,4],[1,3]]
```

The graph contains four nodes:

- Node 1 → Neighbors: 2, 4
- Node 2 → Neighbors: 1, 3
- Node 3 → Neighbors: 2, 4
- Node 4 → Neighbors: 1, 3

### DFS Execution

1. Start DFS from Node 1.
2. Create Clone 1 and store it in `visited[1]`.
3. Visit Node 2 and create Clone 2.
4. Node 2 encounters Node 1 again. Reuse Clone 1.
5. Visit Node 3 and create Clone 3.
6. Node 3 encounters Node 2 again. Reuse Clone 2.
7. Visit Node 4 and create Clone 4.
8. Node 4 encounters Node 1 and Node 3 again. Reuse their existing clones.
9. Return Clone 1 as the starting node of the cloned graph.

### Visited Array

| Index | Stored Node |
|---|---|
| `visited[1]` | Clone 1 |
| `visited[2]` | Clone 2 |
| `visited[3]` | Clone 3 |
| `visited[4]` | Clone 4 |

All four original nodes have separate cloned nodes with the same connections.

---

## 4. 💻 C Implementation

```c
#include <stdlib.h>

struct Node* visited[101] = {NULL};

struct Node* dfs(struct Node* node)
{
    // Step 1: Check for an empty node
    if (node == NULL)
    {
        return NULL;
    }

    // Step 2: Check whether the node is already cloned
    if (visited[node->val] != NULL)
    {
        return visited[node->val];
    }

    // Step 3: Create a new cloned node
    struct Node* clone = malloc(sizeof(struct Node));

    clone->val = node->val;
    clone->numNeighbors = node->numNeighbors;

    // Step 4: Mark the original node as visited
    visited[node->val] = clone;

    // Step 5: Allocate memory for neighbors
    if (clone->numNeighbors > 0)
    {
        clone->neighbors = malloc(
            clone->numNeighbors * sizeof(struct Node*)
        );
    }
    else
    {
        clone->neighbors = NULL;
    }

    // Step 6: Clone all neighbors using DFS
    for (int i = 0; i < node->numNeighbors; i++)
    {
        clone->neighbors[i] = dfs(node->neighbors[i]);
    }

    // Step 7: Return the cloned node
    return clone;
}

struct Node* cloneGraph(struct Node* s)
{
    // Reset visited array for each test case
    for (int i = 0; i < 101; i++)
    {
        visited[i] = NULL;
    }

    return dfs(s);
}
```

---

## 5. 🔎 Understanding the Code

### 1. Dynamic Memory Allocation

```c
struct Node* clone = malloc(sizeof(struct Node));
```

Allocates memory for a completely new Node structure.

`malloc()` returns the address of the allocated memory.

### 2. Copying Node Information

```c
clone->val = node->val;
clone->numNeighbors = node->numNeighbors;
```

Copies the original node's value and number of neighbors into the cloned node.

### 3. Using the Visited Array

```c
visited[node->val] = clone;
```

Stores the address of the cloned node in the visited array.

This prevents duplicate cloning and infinite recursion.

### 4. Allocating Memory for Neighbors

```c
clone->neighbors = malloc(
    clone->numNeighbors * sizeof(struct Node*)
);
```

Allocates memory for an array of pointers to neighboring nodes.

### 5. Recursive DFS

```c
clone->neighbors[i] = dfs(node->neighbors[i]);
```

Recursively clones each original neighbor and stores the address of the corresponding cloned neighbor.

### 6. Returning the Clone

```c
return clone;
```

Returns the address of the newly cloned node.

### 7. Starting the Cloning Process

```c
return dfs(s);
```

Starts DFS from the given starting node and returns the cloned starting node.

---

## 6. ⏱️ Time Complexity

**O(V + E)**

Where:
- V = Number of vertices (nodes).
- E = Number of edges.

Each node and its adjacency entries are processed during DFS.

---

## 7. 💾 Space Complexity

**O(V + E)**

- O(V) for the visited array and recursion stack.
- O(V + E) for the newly created cloned graph.

---

## 8. 🎓 What I Learned

- Understanding graphs and their neighbors.
- Difference between directed and undirected graphs.
- Understanding adjacency lists.
- Depth-First Search (DFS).
- Recursion in graph traversal.
- Dynamic memory allocation using `malloc()`.
- Structure pointers and the `->` operator.
- Using pointer arrays.
- Deep copying of graph structures.
- Preventing duplicate nodes using a visited array.
- Handling cycles in graphs.

---

## 9. 🚀 Key Takeaway

The most important sequence in this problem is:

**Create → Store in Visited → Explore Neighbors → Return Clone**

Using DFS and a visited array, we can create a deep copy of a connected undirected graph while preserving all its connections.

**Problem:** [LeetCode 133 – Clone Graph](https://leetcode.com/problems/clone-graph/)

**Learn. Solve. Understand. Share.**
