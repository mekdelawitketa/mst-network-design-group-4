
# Greedy Algorithms for Minimum Spanning Trees

## 1. Introduction

A Minimum Spanning Tree (MST) is a subset of edges in a connected, weighted, undirected graph that connects all vertices with the minimum possible total edge weight without creating cycles.

In this project, buildings represent vertices and communication links represent edges. The weight of each edge represents the cost of establishing a communication connection.

The purpose is to find the least expensive way to connect all buildings.

## 2. Kruskal's Algorithm

Kruskal's algorithm is a greedy algorithm that selects edges in increasing order of weight.

### Steps

1. Sort all edges in increasing order of weight.
2. Start with an empty Minimum Spanning Tree.
3. Select the smallest available edge.
4. Check whether adding the edge creates a cycle.
5. If it does not create a cycle, add it to the MST.
6. Repeat until V - 1 edges have been selected or all edges have been checked.

### Data Structures

- Edge list: Stores all connections and their weights.
- Sorting: Arranges edges from smallest to largest weight.
- Disjoint Set Union (DSU): Detects cycles efficiently.
- Parent array: Stores the representative of each set.
- Rank array: Helps keep the DSU trees balanced.

### Time Complexity

The sorting operation takes O(E log E).

The Disjoint Set Union operations are nearly constant time per operation when path compression and union by rank are used.

Therefore, the overall time complexity is:

O(E log E)

## 3. Prim's Algorithm

Prim's algorithm is another greedy algorithm that builds an MST by growing a tree one vertex at a time.

### Steps

1. Start from any vertex.
2. Mark the starting vertex as visited.
3. Find the minimum-weight edge connecting a visited vertex to an unvisited vertex.
4. Add that edge and the new vertex to the MST.
5. Repeat until all vertices are visited.

### Data Structures

- Adjacency list: Stores neighboring vertices and their edge weights.
- Visited array: Records which vertices have been included.
- Priority queue (min-heap): Quickly selects the smallest available edge.

### Time Complexity

With an adjacency list and binary min-heap, Prim's algorithm takes:

O((V + E) log V)

For a connected graph, this is commonly expressed as O(E log V).

## 4. Comparison

| Feature | Kruskal | Prim |
|---|---|---|
| Main approach | Selects the smallest edges | Grows one tree |
| Main data structure | DSU and edge list | Priority queue and adjacency list |
| Cycle handling | DSU detects cycles | Visited array prevents revisiting |
| Time complexity | O(E log E) | O(E log V) |
| Suitable for | Often sparse graphs | Often useful with adjacency lists |

## 5. Conclusion

Both algorithms use the greedy approach to find a Minimum Spanning Tree.

Kruskal selects the cheapest edges while avoiding cycles. Prim repeatedly adds the cheapest edge that expands the current tree.

Both algorithms produce a minimum spanning tree when the input graph is connected.
