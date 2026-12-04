#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void bubbleSort(vector<int>& a) {
    for (int i = 0; i < (int)a.size(); i++) {
        bool changed = false;
        for (int j = 0; j + 1 < (int)a.size() - i; j++)
            if (a[j] > a[j + 1]) { swap(a[j], a[j + 1]); changed = true; }
        if (!changed) break;
    }
}
int main() {
    vector<int> a = {5, 1, 4, 2, 8};
    bubbleSort(a);
    for (int x : a) cout << x << ' ';
}
