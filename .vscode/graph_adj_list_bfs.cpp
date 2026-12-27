#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Runs Breadth-First Search from 'startNode' and computes shortest unweighted
// hop distances to all reachable vertices in O(V + E) time.
vector<int> bfsDistances(int numVertices, const vector<vector<int>>& adj, int startNode) {
    vector<int> dist(numVertices, -1);
    queue<int> q;

    dist[startNode] = 0;
    q.push(startNode);

    cout << "BFS traversal order: ";
    while (!q.empty()) {
        int curr = q.front();
        q.pop();
        cout << curr << " ";

        for (int neighbor : adj[curr]) {
            if (dist[neighbor] == -1) {
                dist[neighbor] = dist[curr] + 1;
                q.push(neighbor);
            }
        }
    }
    cout << endl;

    return dist;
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

    int startNode;
    cout << "Enter starting vertex for BFS: ";
    cin >> startNode;

    if (startNode < 0 || startNode >= vertices) {
        cout << "Invalid starting vertex." << endl;
        return 1;
    }

    vector<int> dist = bfsDistances(vertices, adj, startNode);

    cout << "Shortest hop distances from " << startNode << ":" << endl;
    for (int v = 0; v < vertices; v++) {
        cout << "  Node " << v << " -> " << dist[v] << endl;
    }

    return 0;
}