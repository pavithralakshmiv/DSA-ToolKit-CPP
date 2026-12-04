#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void generate(vector<int>& a, int start) {
    if (start == (int)a.size()) {
        for (int x : a) cout << x << ' ';
        cout << '\n';
        return;
    }
    for (int i = start; i < (int)a.size(); i++) {
        swap(a[start], a[i]);
        generate(a, start + 1);
        swap(a[start], a[i]); // Backtrack: restore original state.
    }
}
int main() {
    vector<int> a = {1, 2, 3};
    generate(a, 0);
}
