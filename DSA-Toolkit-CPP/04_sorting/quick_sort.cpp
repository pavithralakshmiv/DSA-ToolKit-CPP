#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int partitionArray(vector<int>& a, int low, int high) {
    int pivot = a[high], boundary = low - 1;
    for (int i = low; i < high; i++)
        if (a[i] <= pivot) swap(a[++boundary], a[i]);
    swap(a[boundary + 1], a[high]);
    return boundary + 1;
}
void quickSort(vector<int>& a, int low, int high) {
    if (low >= high) return;
    int p = partitionArray(a, low, high);
    quickSort(a, low, p - 1);
    quickSort(a, p + 1, high);
}
int main() {
    vector<int> a = {10, 7, 8, 9, 1, 5};
    quickSort(a, 0, (int)a.size() - 1);
    for (int x : a) cout << x << ' ';
}
