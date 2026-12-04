#include <iostream>
#include <vector>
#include <queue>
using namespace std;
void bfs(const vector<vector<int>>& graph, int start) {
    vector<bool> seen(graph.size(), false);
    queue<int> q; q.push(start); seen[start] = true;
    while (!q.empty()) {
        int u = q.front(); q.pop(); cout << u << ' ';
        for (int v : graph[u]) if (!seen[v]) { seen[v] = true; q.push(v); }
    }
}
void dfs(const vector<vector<int>>& graph, int u, vector<bool>& seen) {
    seen[u] = true; cout << u << ' ';
    for (int v : graph[u]) if (!seen[v]) dfs(graph, v, seen);
}
int main() {
    vector<vector<int>> g = {{1,2},{0,3},{0,4},{1},{2}};
    cout << "BFS: "; bfs(g, 0);
    vector<bool> seen(g.size(), false);
    cout << "\nDFS: "; dfs(g, 0, seen); cout << '\n';
}
