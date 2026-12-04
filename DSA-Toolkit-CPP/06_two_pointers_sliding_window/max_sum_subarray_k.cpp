#include <iostream>
#include <vector>
using namespace std;

// Finds the maximum sum of any contiguous subarray of exactly k elements.
long long maxWindowSum(const vector<int>& a, int k) {
    if (k <= 0 || k > (int)a.size()) return 0;
    long long current = 0;
    for (int i = 0; i < k; i++) current += a[i];
    long long best = current;
    for (int i = k; i < (int)a.size(); i++) {
        current += a[i] - a[i - k];
        if (current > best) best = current;
    }
    return best;
}
int main() {
    vector<int> a = {2, 1, 5, 1, 3, 2};
    cout << maxWindowSum(a, 3) << '\n';
}
