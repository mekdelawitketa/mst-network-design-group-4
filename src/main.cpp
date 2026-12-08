
#include <iostream>
#include <limits>

#include "graph.h"
#include "kruskal.h"
#include "prim.h"

using namespace std;

// Display the result of an MST algorithm.
void displayResult(const MSTResult& result, const string& algorithmName) {
    cout << "\n====================================\n";
    cout << algorithmName << " RESULT\n";
    cout << "====================================\n";

    if (result.edges.empty()) {
        cout << "No connections were selected.\n";
    }
    else {
        cout << "Selected connections:\n";

        for (const Edge& edge : result.edges) {
            cout << "Building " << edge.source + 1
                 << " -- Building " << edge.destination + 1
                 << " : Cost = " << edge.weight << '\n';
        }
    }

    cout << "\nTotal Network Cost: " << result.totalCost << '\n';

    if (result.connected) {
        cout << "Network Status: Connected (Minimum Spanning Tree)\n";
    }
    else {
        cout << "Network Status: Disconnected (Minimum Spanning Forest)\n";
    }

    cout << "====================================\n";
}

// Read a positive integer.
int readPositiveInteger(const string& message) {
    int value;

    while (true) {
        cout << message;

        if (cin >> value && value > 0) {
            return value;
        }

        cout << "Please enter a valid positive integer.\n";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// Read a non-negative integer.
int readNonNegativeInteger(const string& message) {
    int value;

    while (true) {
        cout << message;

        if (cin >> value && value >= 0) {
            return value;
        }

        cout << "Please enter a valid non-negative integer.\n";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    cout << "====================================\n";
    cout << "       NETWORK DESIGN SYSTEM\n";
    cout << "       GROUP 4 - MINI PROJECT\n";
    cout << "====================================\n";

    cout << "\nThis program designs an efficient communication network\n";
    cout << "using Minimum Spanning Tree greedy algorithms.\n";

    int vertices = readPositiveInteger(
        "\nEnter number of buildings: "
    );

    int numberOfEdges = readNonNegativeInteger(
        "Enter number of possible connections: "
    );

    Graph graph(vertices);

    cout << "\nEnter each connection using building numbers.\n";
    cout << "Example: 1 2 10 means Building 1 connects to Building 2 at cost 10.\n";

    for (int i = 0; i < numberOfEdges; i++) {
        cout << "\nConnection " << i + 1 << ":\n";

        int source;
        int destination;
        int weight;

        while (true) {
            cout << "Enter source building: ";

            if (cin >> source) {
                break;
            }

            cout << "Invalid input. Enter a building number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        while (true) {
            cout << "Enter destination building: ";

            if (cin >> destination) {
                break;
            }

            cout << "Invalid input. Enter a building number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        weight = readNonNegativeInteger("Enter connection cost: ");

        try {
            graph.addEdge(source - 1, destination - 1, weight);
        }
        catch (const exception& error) {
            cout << "Error: " << error.what() << '\n';
            cout << "Please enter this connection again.\n";
            i--;
        }
    }

    int choice;

    do {
        cout << "\n\n========== ALGORITHM MENU ==========\n";
        cout << "1. Run Kruskal's Algorithm\n";
        cout << "2. Run Prim's Algorithm\n";
        cout << "3. Compare Both Algorithms\n";
        cout << "4. Exit\n";
        cout << "====================================\n";

        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid menu input.\n";

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            continue;
        }

        switch (choice) {
            case 1: {
                MSTResult result = kruskalMST(graph);
                displayResult(result, "KRUSKAL'S ALGORITHM");
                break;
            }

            case 2: {
                MSTResult result = primMST(graph);
                displayResult(result, "PRIM'S ALGORITHM");
                break;
            }

            case 3: {
                MSTResult kruskalResult = kruskalMST(graph);
                MSTResult primResult = primMST(graph);

                displayResult(kruskalResult, "KRUSKAL'S ALGORITHM");
                displayResult(primResult, "PRIM'S ALGORITHM");

                cout << "\n========== COMPARISON ==========\n";

                cout << "Kruskal's total cost: "
                     << kruskalResult.totalCost << '\n';

                cout << "Prim's total cost: "
                     << primResult.totalCost << '\n';

                if (kruskalResult.connected && primResult.connected) {
                    if (kruskalResult.totalCost == primResult.totalCost) {
                        cout << "Both algorithms found the same MST cost.\n";
                    }
                    else {
                        cout << "The results differ. Please investigate the graph.\n";
                    }
                }
                else {
                    cout << "The network is disconnected; a minimum spanning forest was found.\n";
                }

                cout << "================================\n";
                break;
            }

            case 4:
                cout << "\nThank you for using the Network Design System!\n";
                break;

            default:
                cout << "Invalid choice. Please select 1, 2, 3, or 4.\n";
        }

    } while (choice != 4);

    return 0;
}
