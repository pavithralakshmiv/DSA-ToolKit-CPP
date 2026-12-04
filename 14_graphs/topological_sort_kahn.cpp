#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Kahn's algorithm. The graph must be a directed acyclic graph (DAG).
int main() {
    int n = 6;
    vector<vector<int>> g(n);
    vector<int> indegree(n, 0);
    vector<pair<int,int>> edges = {{5,2},{5,0},{4,0},{4,1},{2,3},{3,1}};
    for (auto [u,v] : edges) { g[u].push_back(v); indegree[v]++; }

    queue<int> q;
    for (int i = 0; i < n; i++) if (indegree[i] == 0) q.push(i);
    vector<int> order;
    while (!q.empty()) {
        int u = q.front(); q.pop(); order.push_back(u);
        for (int v : g[u]) if (--indegree[v] == 0) q.push(v);
    }
    if ((int)order.size() != n) cout << "Graph contains a cycle\n";
    else { for (int x : order) cout << x << ' '; cout << '\n'; }
}
