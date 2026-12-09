#include "kruskal.h"

#include <algorithm>
#include <numeric>
#include <vector>

using namespace std;

// Disjoint Set Union data structure.
class DisjointSet {
private:
    vector<int> parent;
    vector<int> rankValue;

public:
    DisjointSet(int n) {
        parent.resize(n);
        rankValue.resize(n, 0);

        iota(parent.begin(), parent.end(), 0);
    }

    // Finds the representative of a set.
    // Path compression improves efficiency.
    int find(int vertex) {
        if (parent[vertex] != vertex) {
            parent[vertex] = find(parent[vertex]);
        }

        return parent[vertex];
    }

    // Combines two different sets.
    // Union by rank keeps the tree shallow.
    bool unite(int first, int second) {
        int rootFirst = find(first);
        int rootSecond = find(second);

        if (rootFirst == rootSecond) {
            return false;
        }

        if (rankValue[rootFirst] < rankValue[rootSecond]) {
            parent[rootFirst] = rootSecond;
        }
        else if (rankValue[rootFirst] > rankValue[rootSecond]) {
            parent[rootSecond] = rootFirst;
        }
        else {
            parent[rootSecond] = rootFirst;
            rankValue[rootFirst]++;
        }

        return true;
    }
};

MSTResult kruskalMST(const Graph& graph) {
    MSTResult result;

    int vertices = graph.getVertices();

    vector<Edge> sortedEdges = graph.getEdges();

    // Sort edges by increasing weight.
    sort(sortedEdges.begin(), sortedEdges.end(),
        [](const Edge& a, const Edge& b) {
            if (a.weight == b.weight) {
                if (a.source == b.source) {
                    return a.destination < b.destination;
                }

                return a.source < b.source;
            }

            return a.weight < b.weight;
        });

    DisjointSet ds(vertices);

    // Select edges that do not create cycles.
    for (const Edge& edge : sortedEdges) {
        if (ds.unite(edge.source, edge.destination)) {
            result.edges.push_back(edge);
            result.totalCost += edge.weight;
        }

        if (result.edges.size() == static_cast<size_t>(vertices - 1)) {
            break;
        }
    }

    result.connected =
        (result.edges.size() == static_cast<size_t>(vertices - 1));

    return result;
}