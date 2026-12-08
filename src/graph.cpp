#include "graph.h"
#include <stdexcept>

Graph::Graph(int numberOfVertices) {
    if (numberOfVertices <= 0) {
        throw std::invalid_argument("Number of vertices must be positive.");
    }

    vertices = numberOfVertices;
}

int Graph::getVertices() const {
    return vertices;
}

const std::vector<Edge>& Graph::getEdges() const {
    return edges;
}

void Graph::addEdge(int source, int destination, int weight) {
    if (source < 0  source >= vertices 
        destination < 0 || destination >= vertices) {
        throw std::out_of_range("Invalid building number.");
    }

    if (source == destination) {
        throw std::invalid_argument("A building cannot connect to itself.");
    }

    if (weight < 0) {
        throw std::invalid_argument("Connection cost cannot be negative.");
    }

    edges.push_back({source, destination, weight});
}