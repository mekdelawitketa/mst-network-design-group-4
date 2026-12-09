# mst-network-design-group-4
C++ implementation of Network Design using Greedy Algorithms for Minimum Spanning Trees.
## Algorithm Analysis and Data Structures

### Greedy Algorithms

A greedy algorithm selects the best available option at each step to achieve an optimal solution.

For the Minimum Spanning Tree problem, we use Kruskal's and Prim's algorithms.

### Data Structures

- Edge list: Stores network connections and their costs.
- Adjacency list: Stores neighboring vertices.
- Priority queue: Selects the minimum-weight edge.
- Disjoint Set Union (DSU): Detects cycles in Kruskal's algorithm.

### Complexity Analysis

Kruskal's Algorithm:
- Time Complexity: O(E log E)
- Space Complexity: O(V + E)

Prim's Algorithm:
- Time Complexity: O(E log V)
- Space Complexity: O(V + E)

Where:
- V = Number of vertices
- E = Number of edges
