#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void selectionSort(vector<int>& a) {
    for (int i = 0; i < (int)a.size(); i++) {
        int smallest = i;
        for (int j = i + 1; j < (int)a.size(); j++)
            if (a[j] < a[smallest]) smallest = j;
        swap(a[i], a[smallest]);
    }
}
int main() {
    vector<int> a = {64, 25, 12, 22, 11};
    selectionSort(a);
    for (int x : a) cout << x << ' ';
}
