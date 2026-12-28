#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Computes a topological ordering for a directed graph using Kahn's BFS algorithm.
// If the returned vector has fewer than 'vertices' nodes, the graph has a cycle.
vector<int> topologicalSortKahn(int vertices, const vector<vector<int>>& adj, vector<int>& inDegree) {
    queue<int> q;
    for (int v = 0; v < vertices; v++) {
        if (inDegree[v] == 0) {
            q.push(v);
        }
    }

    vector<int> order;
    order.reserve(vertices);

    while (!q.empty()) {
        int curr = q.front();
        q.pop();
        order.push_back(curr);

        for (int next : adj[curr]) {
            inDegree[next]--;
            if (inDegree[next] == 0) {
                q.push(next);
            }
        }
    }

    return order;
}

int main() {
    int vertices, edges;

    cout << "Enter number of vertices and directed edges: ";
    cin >> vertices >> edges;

    if (vertices <= 0 || edges < 0) {
        cout << "Invalid graph dimensions." << endl;
        return 1;
    }

    vector<vector<int>> adj(vertices);
    vector<int> inDegree(vertices, 0);

    cout << "Enter " << edges << " directed edges (u -> v, 0-indexed):" << endl;
    for (int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;
        if (u < 0 || u >= vertices || v < 0 || v >= vertices) {
            cout << "Vertex out of range." << endl;
            return 1;
        }
        adj[u].push_back(v);
        inDegree[v]++;
    }

    vector<int> topoOrder = topologicalSortKahn(vertices, adj, inDegree);

    if (static_cast<int>(topoOrder.size()) != vertices) {
        cout << "Cycle detected! Topological ordering is not possible (DAG required)." << endl;
    } else {
        cout << "Topological order: ";
        for (int node : topoOrder) {
            cout << node << " ";
        }
        cout << endl;
    }

    return 0;
}