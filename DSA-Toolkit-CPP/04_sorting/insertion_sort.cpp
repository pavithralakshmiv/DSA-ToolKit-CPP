#include <iostream>
#include <vector>
using namespace std;
void insertionSort(vector<int>& a) {
    for (int i = 1; i < (int)a.size(); i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key) { a[j + 1] = a[j]; j--; }
        a[j + 1] = key;
    }
}
int main() {
    vector<int> a = {9, 5, 1, 4, 3};
    insertionSort(a);
    for (int x : a) cout << x << ' ';
}
