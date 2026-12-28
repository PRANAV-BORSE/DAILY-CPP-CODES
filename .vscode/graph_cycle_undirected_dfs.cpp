#include <iostream>
#include <vector>
using namespace std;

bool hasCycleDFS(int node, int parent, const vector<vector<int>>& adj, vector<bool>& visited) {
    visited[node] = true;

    for (int neighbor : adj[node]) {
        if (!visited[neighbor]) {
            if (hasCycleDFS(neighbor, node, adj, visited)) {
                return true;
            }
        } else if (neighbor != parent) {
            // Visited neighbor that is not the immediate parent indicates a back-edge (cycle)
            return true;
        }
    }

    return false;
}

bool containsCycle(int vertices, const vector<vector<int>>& adj) {
    vector<bool> visited(vertices, false);

    for (int v = 0; v < vertices; v++) {
        if (!visited[v]) {
            if (hasCycleDFS(v, -1, adj, visited)) {
                return true;
            }
        }
    }

    return false;
}

int main() {
    int vertices, edges;

    cout << "Enter number of vertices and edges: ";
    cin >> vertices >> edges;

    if (vertices <= 0 || edges < 0) {
        cout << "Invalid graph dimensions." << endl;
        return 1;
    }

    vector<vector<int>> adj(vertices);

    cout << "Enter " << edges << " undirected edges (u v, 0-indexed):" << endl;
    for (int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;
        if (u < 0 || u >= vertices || v < 0 || v >= vertices) {
            cout << "Vertex out of range." << endl;
            return 1;
        }
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    if (containsCycle(vertices, adj)) {
        cout << "Result: Cycle detected in the undirected graph." << endl;
    } else {
        cout << "Result: No cycle detected (acyclic / forest)." << endl;
    }

    return 0;
}