#include <iostream>
#include <vector>
#include <queue>
#include <limits>
using namespace std;

// Dijkstra works only when all edge weights are non-negative.
int main() {
    const int INF = numeric_limits<int>::max();
    int n = 5, source = 0;
    vector<vector<pair<int,int>>> g(n);
    auto addEdge = [&](int u, int v, int w) { g[u].push_back({v,w}); g[v].push_back({u,w}); };
    addEdge(0,1,4); addEdge(0,2,1); addEdge(2,1,2); addEdge(1,3,1); addEdge(2,3,5); addEdge(3,4,3);

    vector<int> dist(n, INF);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    dist[source] = 0; pq.push({0, source});
    while (!pq.empty()) {
        auto [distance, u] = pq.top(); pq.pop();
        if (distance != dist[u]) continue; // Ignore an outdated heap entry.
        for (auto [v, weight] : g[u]) {
            if (dist[u] != INF && dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                pq.push({dist[v], v});
            }
        }
    }
    for (int i = 0; i < n; i++)
        cout << "Distance to " << i << ": " << (dist[i] == INF ? -1 : dist[i]) << '\n';
}
