#include <iostream>
#include <vector>
using namespace std;

void dfsCollect(int node, const vector<vector<int>>& adj, vector<bool>& visited, vector<int>& component) {
    visited[node] = true;
    component.push_back(node);

    for (int neighbor : adj[node]) {
        if (!visited[neighbor]) {
            dfsCollect(neighbor, adj, visited, component);
        }
    }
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

    vector<bool> visited(vertices, false);
    vector<vector<int>> components;

    for (int v = 0; v < vertices; v++) {
        if (!visited[v]) {
            vector<int> comp;
            dfsCollect(v, adj, visited, comp);
            components.push_back(comp);
        }
    }

    cout << "\nTotal connected components: " << components.size() << endl;
    for (size_t i = 0; i < components.size(); i++) {
        cout << "Component " << (i + 1) << ": ";
        for (int node : components[i]) {
            cout << node << " ";
        }
        cout << endl;
    }

    return 0;
}