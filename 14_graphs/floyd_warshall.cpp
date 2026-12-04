#include <iostream>
#include <vector>
using namespace std;
int main() {
    const int INF = 1000000000;
    vector<vector<int>> d = {
        {0, 3, INF, 7},
        {8, 0, 2, INF},
        {5, INF, 0, 1},
        {2, INF, INF, 0}
    };
    int n = (int)d.size();
    for (int k = 0; k < n; k++)
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (d[i][k] < INF && d[k][j] < INF)
                    d[i][j] = min(d[i][j], d[i][k] + d[k][j]);

    for (const auto& row : d) {
        for (int x : row) cout << (x == INF ? -1 : x) << ' ';
        cout << '\n';
    }
}
