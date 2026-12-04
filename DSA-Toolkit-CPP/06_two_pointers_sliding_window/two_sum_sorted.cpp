#include <iostream>
#include <vector>
using namespace std;

// Input must be sorted. Returns indices of a pair that sums to target.
pair<int, int> twoSumSorted(const vector<int>& a, int target) {
    int left = 0, right = (int)a.size() - 1;
    while (left < right) {
        int sum = a[left] + a[right];
        if (sum == target) return {left, right};
        if (sum < target) left++;
        else right--;
    }
    return {-1, -1};
}
int main() {
    vector<int> a = {1, 2, 4, 6, 10};
    auto answer = twoSumSorted(a, 8);
    cout << answer.first << ' ' << answer.second << '\n';
}
