#include <iostream>
#include <vector>
using namespace std;
bool hasCycle(int u, int parent, const vector<vector<int>>& g, vector<bool>& seen) {
    seen[u] = true;
    for (int v : g[u]) {
        if (!seen[v]) {
            if (hasCycle(v, u, g, seen)) return true;
        } else if (v != parent) return true;
    }
    return false;
}
int main() {
    vector<vector<int>> g = {{1,2},{0,2},{0,1,3},{2}};
    vector<bool> seen(g.size(), false);
    bool cycle = false;
    for (int i = 0; i < (int)g.size(); i++)
        if (!seen[i] && hasCycle(i, -1, g, seen)) cycle = true;
    cout << (cycle ? "Cycle exists\n" : "No cycle\n");
}
