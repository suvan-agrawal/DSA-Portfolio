#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <climits>
using namespace std;

typedef pair<int, int> pii;

struct Edge {
    int u, v, weight;
    bool operator<(const Edge& e) const {
        return weight < e.weight;
    }
};

class UnionFind {
public:
    UnionFind(int n) {
        parent.resize(n);
        rank.resize(n, 0);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int find(int u) {
        if (parent[u] != u) {
            parent[u] = find(parent[u]);
        }
        return parent[u];
    }

    bool unionSets(int u, int v) {
        int rootU = find(u);
        int rootV = find(v);
        
        if (rootU != rootV) {
            if (rank[rootU] > rank[rootV]) {
                parent[rootV] = rootU;
            } else if (rank[rootU] < rank[rootV]) {
                parent[rootU] = rootV;
            } else {
                parent[rootV] = rootU;
                rank[rootU]++;
            }
            return true;
        }
        return false;
    }

private:
    vector<int> parent, rank;
};

int prim(int n, vector<vector<pair<int, int>>>& adj) {
    vector<int> key(n, INT_MAX);
    vector<bool> inMST(n, false);
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    
    key[0] = 0;
    pq.push({0, 0});
    
    int totalCost = 0;

    while (!pq.empty()) {
        int u = pq.top().second;
        int weight = pq.top().first;
        pq.pop();
        
        if (inMST[u]) continue;
        
        inMST[u] = true;
        totalCost += weight;
        
        for (auto& edge : adj[u]) {
            int v = edge.first;
            int w = edge.second;
            if (!inMST[v] && w < key[v]) {
                key[v] = w;
                pq.push({w, v});
            }
        }
    }
    
    return totalCost;
}

int kruskal(int n, vector<Edge>& edges) {
    UnionFind uf(n);
    sort(edges.begin(), edges.end());
    int totalCost = 0;
    
    for (auto& edge : edges) {
        if (uf.unionSets(edge.u, edge.v)) {
            totalCost += edge.weight;
        }
    }
    
    return totalCost;
}

int main() {
    int n = 4;
    
    vector<Edge> edges = {
        {0, 1, 7},  // Changed from 5 to 7
        {0, 2, 10}, // Changed from 9 to 10
        {1, 2, 4},  // Changed from 3 to 4
        {1, 3, 8},  // Changed from 7 to 8
        {2, 3, 5}   // Changed from 4 to 5
    };

    vector<vector<pair<int, int>>> adj(n);
    adj[0].push_back({1, 7});
    adj[0].push_back({2, 10});
    adj[1].push_back({0, 7});
    adj[1].push_back({2, 4});
    adj[1].push_back({3, 8});
    adj[2].push_back({0, 10});
    adj[2].push_back({1, 4});
    adj[2].push_back({3, 5});
    adj[3].push_back({1, 8});
    adj[3].push_back({2, 5});

    int totalCostPrim = prim(n, adj);
    cout << "Prim's Algorithm Total Cost: " << totalCostPrim << endl;

    int totalCostKruskal = kruskal(n, edges);
    cout << "Kruskal's Algorithm Total Cost: " << totalCostKruskal << endl;

    return 0;
}
 