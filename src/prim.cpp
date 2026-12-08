#include "prim.h"

#include <queue>
#include <vector>
#include <tuple>

using namespace std;

MSTResult primMST(const Graph& graph) {
    MSTResult result;

    int vertices = graph.getVertices();

    // Build adjacency list.
    vector<vector<pair<int, int>>> adjacency(vertices);

    for (const Edge& edge : graph.getEdges()) {
        adjacency[edge.source].push_back(
            {edge.destination, edge.weight}
        );

        adjacency[edge.destination].push_back(
            {edge.source, edge.weight}
        );
    }

    vector<bool> visited(vertices, false);

    // Stores: weight, source, destination.
    // The smallest weight is processed first.
    priority_queue<
        tuple<int, int, int>,
        vector<tuple<int, int, int>>,
        greater<tuple<int, int, int>>
    > minHeap;

    // Start a new component whenever an unvisited
    // vertex remains. This also handles disconnected graphs.
    for (int start = 0; start < vertices; start++) {
        if (visited[start]) {
            continue;
        }

        visited[start] = true;

        for (const auto& neighbor : adjacency[start]) {
            minHeap.push({
                neighbor.second,
                start,
                neighbor.first
            });
        }

        while (!minHeap.empty()) {
            auto [weight, source, destination] = minHeap.top();
            minHeap.pop();

            if (visited[destination]) {
                continue;
            }

            visited[destination] = true;

            result.edges.push_back({
                source,
                destination,
                weight
            });

            result.totalCost += weight;

            for (const auto& neighbor : adjacency[destination]) {
                if (!visited[neighbor.first]) {
                    minHeap.push({
                        neighbor.second,
                        destination,
                        neighbor.first
                    });
                }
            }
        }
    }

    result.connected =
        (result.edges.size() == static_cast<size_t>(vertices - 1));

    return result;
}