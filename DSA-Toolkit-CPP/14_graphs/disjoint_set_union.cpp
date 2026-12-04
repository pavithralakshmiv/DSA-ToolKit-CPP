#include <iostream>
#include <vector>
using namespace std;
class DSU {
    vector<int> parent, size;
public:
    explicit DSU(int n) : parent(n), size(n, 1) {
        for (int i = 0; i < n; i++) parent[i] = i;
    }
    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]); // Path compression.
        return parent[x];
    }
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        if (size[a] < size[b]) swap(a, b);
        parent[b] = a; size[a] += size[b]; // Union by size.
        return true;
    }
};
int main() {
    DSU dsu(5);
    dsu.unite(0, 1); dsu.unite(1, 2);
    cout << (dsu.find(0) == dsu.find(2) ? "Connected\n" : "Not connected\n");
    cout << (dsu.find(0) == dsu.find(4) ? "Connected\n" : "Not connected\n");
}
