#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct WeightedEdge {
    int u;
    int v;
    long long weight;

    bool operator<(const WeightedEdge& other) const {
        return weight < other.weight;
    }
};

struct DSU {
    vector<int> parent;
    vector<int> rank;

    explicit DSU(int n) : parent(n), rank(n, 0) {
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]); // Path compression
        }
        return parent[x];
    }

    bool unite(int a, int b) {
        int rootA = find(a);
        int rootB = find(b);
        if (rootA == rootB) {
            return false; // Already in same component (would form a cycle)
        }

        if (rank[rootA] < rank[rootB]) {
            parent[rootA] = rootB;
        } else if (rank[rootA] > rank[rootB]) {
            parent[rootB] = rootA;
        } else {
            parent[rootB] = rootA;
            rank[rootA]++;
        }
        return true;
    }
};

int main() {
    int vertices, edgesCount;

    cout << "Enter number of vertices and undirected edges: ";
    cin >> vertices >> edgesCount;

    if (vertices <= 0 || edgesCount < 0) {
        cout << "Invalid graph dimensions." << endl;
        return 1;
    }

    vector<WeightedEdge> edges;
    edges.reserve(edgesCount);

    cout << "Enter " << edgesCount << " undirected edges (u v weight):" << endl;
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

    sort(edges.begin(), edges.end());

    DSU dsu(vertices);
    long long mstWeight = 0;
    vector<WeightedEdge> chosen;

    for (const WeightedEdge& e : edges) {
        if (dsu.unite(e.u, e.v)) {
            mstWeight += e.weight;
            chosen.push_back(e);
            if (static_cast<int>(chosen.size()) == vertices - 1) {
                break;
            }
        }
    }

    cout << "\nSelected MST edges (Kruskal):" << endl;
    for (const WeightedEdge& e : chosen) {
        cout << "  " << e.u << " -- " << e.v << " (weight " << e.weight << ")" << endl;
    }

    if (static_cast<int>(chosen.size()) < vertices - 1) {
        cout << "Warning: Graph is disconnected. Total forest weight: " << mstWeight << endl;
    } else {
        cout << "MST total weight (Kruskal): " << mstWeight << endl;
    }

    return 0;
}