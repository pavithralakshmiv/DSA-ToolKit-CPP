#include <iostream>
#include <vector>
using namespace std;

// Prints one solution for N-Queens. A queen must not attack another queen.
bool solve(int row, int n, vector<int>& queenColumn,
           vector<bool>& columns, vector<bool>& diag1, vector<bool>& diag2) {
    if (row == n) return true;
    for (int col = 0; col < n; col++) {
        int d1 = row - col + n - 1;
        int d2 = row + col;
        if (columns[col] || diag1[d1] || diag2[d2]) continue;
        queenColumn[row] = col;
        columns[col] = diag1[d1] = diag2[d2] = true;
        if (solve(row + 1, n, queenColumn, columns, diag1, diag2)) return true;
        columns[col] = diag1[d1] = diag2[d2] = false;
    }
    return false;
}
int main() {
    int n = 4;
    vector<int> queenColumn(n, -1);
    vector<bool> columns(n, false), d1(2 * n - 1, false), d2(2 * n - 1, false);
    if (!solve(0, n, queenColumn, columns, d1, d2)) {
        cout << "No solution\n"; return 0;
    }
    for (int r = 0; r < n; r++) {
        for (int c = 0; c < n; c++) cout << (queenColumn[r] == c ? "Q " : ". ");
        cout << '\n';
    }
}
