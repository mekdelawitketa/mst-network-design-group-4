
# Algorithm Analysis and Data Structures

## 1. Problem Description

The project solves a network design problem.

A communication network contains buildings that must be connected. Each possible connection has a cost.

The objective is to connect all buildings at the lowest possible total cost.

This problem can be modeled as a weighted, undirected graph.

## 2. Graph Representation

The graph contains:

- Vertices (V): Represent buildings.
- Edges (E): Represent possible communication connections.
- Weights: Represent connection costs.

The program uses an edge list to store the graph for Kruskal's algorithm.

Prim's algorithm converts the connections into an adjacency list.

## 3. Data Structures Used

### Edge List

An edge list stores each connection using its source, destination, and weight.

It is useful for sorting edges in Kruskal's algorithm.

Space complexity: O(E).

### Adjacency List

An adjacency list stores the neighbors of each vertex.

It is efficient for representing sparse graphs.

Space complexity: O(V + E).

### Disjoint Set Union

DSU manages groups of connected vertices.

It uses:
- Find operation to identify the set containing a vertex.
- Union operation to combine two different sets.
- Path compression to make future Find operations faster.
- Union by rank to keep trees balanced.

### Priority Queue

Prim's algorithm uses a min-priority queue to select the smallest available edge.

It helps efficiently find the minimum-weight connection.

## 4. Time Complexity Analysis

Let:

V = Number of vertices.

E = Number of edges.

### Kruskal's Algorithm

Sorting edges requires:

O(E log E)

DSU operations require nearly constant amortized time per operation.

Overall time complexity:

O(E log E)

### Prim's Algorithm

Using an adjacency list and binary min-heap:

O((V + E) log V)

For a connected graph, this is commonly written as:

O(E log V)

## 5. Space Complexity Analysis

Kruskal's algorithm uses:

- O(E) for the edge list.
- O(V) for DSU arrays.

Overall space complexity:

O(V + E)

Prim's algorithm uses:

- O(V + E) for the adjacency list.
- O(V) for the visited array.
- Up to O(E) entries in its priority queue.

Overall space complexity:

O(V + E)

## 6. Correctness

Kruskal's algorithm chooses the smallest edge that does not create a cycle.

Prim's algorithm chooses the smallest edge that connects the current tree to a new vertex.

The cut property of Minimum Spanning Trees supports the greedy choice made by these algorithms.

Therefore, both algorithms produce a minimum spanning tree for a connected, weighted, undirected graph.

## 7. Conclusion

The project demonstrates how greedy algorithms can solve practical network design problems.

The comparison shows that both Kruskal's and Prim's algorithms find minimum-cost connections, but they use different data structures and selection strategies.
