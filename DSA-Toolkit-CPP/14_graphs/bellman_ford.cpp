#include <iostream>
#include <vector>
#include <limits>
using namespace std;
struct Edge { int from, to, weight; };

int main() {
    const long long INF = numeric_limits<long long>::max() / 4;
    int n = 5, source = 0;
    vector<Edge> edges = {{0,1,6},{0,2,7},{1,2,8},{1,3,5},{1,4,-4},
                          {2,3,-3},{2,4,9},{3,1,-2},{4,0,2},{4,3,7}};
    vector<long long> dist(n, INF); dist[source] = 0;

    for (int i = 1; i < n; i++) {
        bool changed = false;
        for (const Edge& e : edges) {
            if (dist[e.from] != INF && dist[e.from] + e.weight < dist[e.to]) {
                dist[e.to] = dist[e.from] + e.weight;
                changed = true;
            }
        }
        if (!changed) break;
    }
    bool negativeCycle = false;
    for (const Edge& e : edges)
        if (dist[e.from] != INF && dist[e.from] + e.weight < dist[e.to]) negativeCycle = true;

    if (negativeCycle) cout << "Reachable negative cycle detected\n";
    else for (int i = 0; i < n; i++)
        cout << i << ": " << (dist[i] == INF ? -1 : dist[i]) << '\n';
}
