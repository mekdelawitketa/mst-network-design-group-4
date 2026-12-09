
#pragma once

#include <vector>
#include <stdexcept>

struct Edge {
    int source;
    int destination;
    int weight;
};

struct MSTResult {
    std::vector<Edge> edges;
    long long totalCost = 0;
    bool connected = false;
};

class Graph {
private:
    int vertices;
    std::vector<Edge> edges;

public:
    // Constructor
    explicit Graph(int numberOfVertices);

    // Getters
    int getVertices() const noexcept;
    const std::vector<Edge>& getEdges() const noexcept;

    // Add an edge to the graph
    void addEdge(int source, int destination, int weight);

    // Get the number of edges
    int getEdgeCount() const noexcept;

    // Check whether a vertex is valid
    bool isValidVertex(int vertex) const noexcept;

    // Display graph information
    void display() const;
};
