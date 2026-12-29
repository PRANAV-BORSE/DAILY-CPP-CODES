#include <iostream>
#include <vector>
#include <limits>
using namespace std;

struct WeightedEdge {
    int u;
    int v;
    long long weight;
};

bool bellmanFord(
    int vertices,
    const vector<WeightedEdge>& edges,
    int src,
    vector<long long>& dist
) {
    const long long INF = numeric_limits<long long>::max();
    dist.assign(vertices, INF);
    dist[src] = 0;

    // Relax all edges (V - 1) times
    for (int iter = 0; iter < vertices - 1; iter++) {
        bool updated = false;
        for (const WeightedEdge& e : edges) {
            if (dist[e.u] != INF && dist[e.u] + e.weight < dist[e.v]) {
                dist[e.v] = dist[e.u] + e.weight;
                updated = true;
            }
        }
        if (!updated) {
            break; // Early exit once distances converge
        }
    }

    // V-th pass: any further relaxation signals a reachable negative-weight cycle
    for (const WeightedEdge& e : edges) {
        if (dist[e.u] != INF && dist[e.u] + e.weight < dist[e.v]) {
            return false;
        }
    }

    return true;
}

int main() {
    int vertices, edgesCount;

    cout << "Enter number of vertices and directed edges: ";
    cin >> vertices >> edgesCount;

    if (vertices <= 0 || edgesCount < 0) {
        cout << "Invalid graph dimensions." << endl;
        return 1;
    }

    vector<WeightedEdge> edges;
    edges.reserve(edgesCount);

    cout << "Enter " << edgesCount << " edges (u v weight):" << endl;
    for (int i = 0; i < edgesCount; i++) {
        int u, v;
        long long w;
        cin >> u >> v >> w;
        if (u < 0 || u >= vertices || v < 0 || v >= vertices) {
            cout << "Vertex out of range." << endl;
            return 1;
        }
        edges.push_back({u, v, w});
    }

    int src;
    cout << "Enter source vertex: ";
    cin >> src;

    if (src < 0 || src >= vertices) {
        cout << "Invalid source vertex." << endl;
        return 1;
    }

    vector<long long> dist;
    if (!bellmanFord(vertices, edges, src, dist)) {
        cout << "\nNegative-weight cycle reachable from vertex " << src << "!" << endl;
        return 0;
    }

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