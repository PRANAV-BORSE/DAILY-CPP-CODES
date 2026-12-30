#include <iostream>
#include <vector>
#include <queue>
#include <functional>
using namespace std;

struct Edge {
    int to;
    long long weight;
};

struct State {
    long long weight;
    int node;

    bool operator>(const State& other) const {
        return weight > other.weight;
    }
};

struct MSTResult {
    long long totalWeight;
    int edgesUsed;
};

MSTResult primMST(int vertices, const vector<vector<Edge>>& adj, int startNode = 0) {
    vector<bool> inMST(vertices, false);
    priority_queue<State, vector<State>, greater<State>> pq;

    pq.push({0, startNode});

    long long totalWeight = 0;
    int edgesUsed = 0;

    while (!pq.empty() && edgesUsed < vertices) {
        State curr = pq.top();
        pq.pop();

        if (inMST[curr.node]) {
            continue;
        }

        inMST[curr.node] = true;
        totalWeight += curr.weight;
        if (curr.weight > 0 || edgesUsed > 0) {
            // Note: first popped node is the starting vertex with weight 0
        }
        edgesUsed++;

        for (const Edge& e : adj[curr.node]) {
            if (!inMST[e.to]) {
                pq.push({e.weight, e.to});
            }
        }
    }

    int mstEdges = (edgesUsed > 0) ? (edgesUsed - 1) : 0;
    return {totalWeight, mstEdges};
}

int main() {
    int vertices, edges;

    cout << "Enter number of vertices and undirected edges: ";
    cin >> vertices >> edges;

    if (vertices <= 0 || edges < 0) {
        cout << "Invalid graph dimensions." << endl;
        return 1;
    }

    vector<vector<Edge>> adj(vertices);

    cout << "Enter " << edges << " undirected edges (u v weight):" << endl;
    for (int i = 0; i < edges; i++) {
        int u, v;
        long long w;
        cin >> u >> v >> w;
        if (u < 0 || u >= vertices || v < 0 || v >= vertices) {
            cout << "Vertex out of range." << endl;
            return 1;
        }
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    MSTResult res = primMST(vertices, adj, 0);

    if (res.edgesUsed < vertices - 1) {
        cout << "Graph is disconnected; spanning forest weight: " << res.totalWeight
             << " (edges in component MST: " << res.edgesUsed << ")" << endl;
    } else {
        cout << "MST total weight (Prim): " << res.totalWeight << endl;
    }

    return 0;
}