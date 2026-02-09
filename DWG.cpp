#include <iostream>
#include <vector>
#include <list>
#include <utility> 
using namespace std;

class Graph {
private:
    int V; // Number of vertices
    vector<list<pair<int, int>>> adjList; // adjacency list: vertex -> list of (neighbor, weight)

public:
    // Constructor
    Graph(int vertices) : V(vertices), adjList(vertices) {}

    // Add a directed edge from u to v with weight w
    void addEdge(int u, int v, int w) {
        adjList[u].push_back({v, w});
    }

    // Remove edge from u to v
    void removeEdge(int u, int v) {
        adjList[u].remove_if([v](const pair<int, int>& edge) {
            return edge.first == v;
        });
    }

    // Check if edge from u to v exists
    bool hasEdge(int u, int v) const {
        for (const auto& edge : adjList[u]) {
            if (edge.first == v)
                return true;
        }
        return false;
    }

    // Print adjacency list
    void printGraph() const {
        cout << "Directed Weighted Graph Adjacency List:\n";
        for (int i = 0; i < V; ++i) {
            cout << i << ":";
            for (const auto& edge : adjList[i]) {
                cout << " (" << edge.first << ", w=" << edge.second << ")";
            }
            cout << "\n";
        }
    }
};

int main() {
    Graph g(4); // Directed weighted graph with 4 vertices

    g.addEdge(0, 1, 10);
    g.addEdge(0, 2, 5);
    g.addEdge(1, 2, 2);
    g.addEdge(2, 3, 1);
    g.addEdge(3, 0, 7);

    cout << "Initial graph:\n";
    g.printGraph();

    cout << "\nHas edge 0 -> 1? " << (g.hasEdge(0, 1) ? "Yes" : "No") << "\n";
    cout << "Has edge 1 -> 3? " << (g.hasEdge(1, 3) ? "Yes" : "No") << "\n";

    g.removeEdge(0, 2);
    cout << "\nGraph after removing edge 0 -> 2:\n";
    g.printGraph();

    Graph g2(3);
    g2.addEdge(0, 1, 5);
    cout << "\nEdge between 0 and 1? " << (g2.hasEdge(0, 1) ? "Yes" : "No") << "\n";
    cout << "Edge between 1 and 2? " << (g2.hasEdge(1, 2) ? "Yes" : "No") << "\n";

    return 0;
}