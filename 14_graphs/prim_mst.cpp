#include <iostream>
#include <vector>
#include <queue>
using namespace std;
int main() {
    int n = 4;
    vector<vector<pair<int,int>>> g(n);
    auto add = [&](int u,int v,int w){ g[u].push_back({v,w}); g[v].push_back({u,w}); };
    add(0,1,10); add(0,2,6); add(0,3,5); add(1,3,15); add(2,3,4);

    vector<bool> used(n,false);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0,0}); int total = 0, count = 0;
    while (!pq.empty()) {
        auto [weight,u] = pq.top(); pq.pop();
        if (used[u]) continue;
        used[u] = true; total += weight; count++;
        for (auto [v,w] : g[u]) if (!used[v]) pq.push({w,v});
    }
    if (count != n) cout << "Graph is disconnected\n";
    else cout << "MST weight: " << total << '\n';
}
