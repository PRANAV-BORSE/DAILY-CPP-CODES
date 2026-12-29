#include <iostream>
#include <vector>
#include <queue>
#include <limits>
using namespace std;

struct Edge {
    int to;
    long long weight;
};

struct State {
    long long dist;
    int node;

    bool operator>(const State& other) const {
        return dist > other.dist;
    }
};

vector<long long> dijkstra(int vertices, const vector<vector<Edge>>& adj, int src) {
    const long long INF = numeric_limits<long long>::max();
    vector<long long> dist(vertices, INF);
    priority_queue<State, vector<State>, greater<State>> pq;

    dist[src] = 0;
    pq.push({0, src});

    while (!pq.empty()) {
        State curr = pq.top();
        pq.pop();

        // Skip stale entries when a shorter path to curr.node was already processed
        if (curr.dist > dist[curr.node]) {
            continue;
        }

        for (const Edge& e : adj[curr.node]) {
            if (dist[curr.node] != INF && dist[curr.node] + e.weight < dist[e.to]) {
                dist[e.to] = dist[curr.node] + e.weight;
                pq.push({dist[e.to], e.to});
            }
        }
    }

    return dist;
}

int main() {
    int vertices, edges;

    cout << "Enter number of vertices and directed edges: ";
    cin >> vertices >> edges;

    if (vertices <= 0 || edges < 0) {
        cout << "Invalid graph dimensions." << endl;
        return 1;
    }

    vector<vector<Edge>> adj(vertices);

    cout << "Enter " << edges << " edges (u v weight, non-negative weights):" << endl;
    for (int i = 0; i < edges; i++) {
        int u, v;
        long long w;
        cin >> u >> v >> w;
        if (u < 0 || u >= vertices || v < 0 || v >= vertices || w < 0) {
            cout << "Invalid edge or negative weight." << endl;
            return 1;
        }
        adj[u].push_back({v, w});
    }

    int src;
    cout << "Enter source vertex: ";
    cin >> src;

    if (src < 0 || src >= vertices) {
        cout << "Invalid source vertex." << endl;
        return 1;
    }

    vector<long long> dist = dijkstra(vertices, adj, src);
    const long long INF = numeric_limits<long long>::max();

    cout << "\nShortest distances from vertex " << src << ":" << endl;
    for (int v = 0; v < vertices; v++) {
        if (dist[v] == INF) {
            cout << "  Node " << v << " -> UNREACHABLE" << endl;
        } else {
            cout << "  Node " << v << " -> " << dist[v] << endl;
        }
    }

    return 0;
}