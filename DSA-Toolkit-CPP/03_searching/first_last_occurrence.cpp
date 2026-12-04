#include <iostream>
#include <vector>
using namespace std;

int firstOccurrence(const vector<int>& a, int x) {
    int low = 0, high = (int)a.size() - 1, answer = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] >= x) {
            if (a[mid] == x) answer = mid;
            high = mid - 1;
        } else low = mid + 1;
    }
    return answer;
}
int lastOccurrence(const vector<int>& a, int x) {
    int low = 0, high = (int)a.size() - 1, answer = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] <= x) {
            if (a[mid] == x) answer = mid;
            low = mid + 1;
        } else high = mid - 1;
    }
    return answer;
}
int main() {
    vector<int> a = {1, 2, 2, 2, 3, 4};
    cout << firstOccurrence(a, 2) << ' ' << lastOccurrence(a, 2) << '\n';
}
