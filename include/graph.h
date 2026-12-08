#pragma once

#include <vector>

struct Edge {
    int source;
    int destination;
    int weight;
};


struct MSTResult {
    std::vector<Edge> edges;
    int totalCost = 0;
    bool connected = false;
};

class Graph {
private:
    int vertices;
    std::vector<Edge> edges;

public:
    explicit Graph(int numberOfVertices);

    int getVertices() const;
    const std::vector<Edge>& getEdges() const;
    void addEdge(int source, int destination, int weight);
};