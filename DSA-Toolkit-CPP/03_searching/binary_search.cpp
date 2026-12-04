#include <iostream>
#include <vector>
using namespace std;

// Input must be sorted in ascending order.
int binarySearch(const vector<int>& a, int target) {
    int low = 0, high = (int)a.size() - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] == target) return mid;
        if (a[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}
int main() {
    vector<int> a = {2, 5, 8, 12, 16, 23, 38};
    cout << binarySearch(a, 16) << '\n';
}
