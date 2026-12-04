#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct DSU {
    vector<int> p, sz;
    DSU(int n): p(n), sz(n,1) { for (int i=0;i<n;i++) p[i]=i; }
    int find(int x) { return p[x]==x ? x : p[x]=find(p[x]); }
    bool unite(int a,int b) {
        a=find(a); b=find(b); if(a==b) return false;
        if(sz[a]<sz[b]) swap(a,b); p[b]=a; sz[a]+=sz[b]; return true;
    }
};
struct Edge { int u,v,w; };
int main() {
    int n = 4;
    vector<Edge> edges = {{0,1,10},{0,2,6},{0,3,5},{1,3,15},{2,3,4}};
    sort(edges.begin(), edges.end(), [](const Edge& a,const Edge& b){return a.w<b.w;});
    DSU dsu(n); int total = 0, used = 0;
    for (const Edge& e : edges) if (dsu.unite(e.u,e.v)) {
        total += e.w; used++;
        cout << e.u << " - " << e.v << " : " << e.w << '\n';
    }
    if (used != n - 1) cout << "Graph is disconnected\n";
    else cout << "MST weight: " << total << '\n';
}
