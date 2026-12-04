#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Length of a strictly increasing subsequence, O(n log n).
int lisLength(const vector<int>& a) {
    vector<int> tails;
    for (int x : a) {
        auto it = lower_bound(tails.begin(), tails.end(), x);
        if (it == tails.end()) tails.push_back(x);
        else *it = x;
    }
    return (int)tails.size();
}
int main() {
    vector<int> a = {10,9,2,5,3,7,101,18};
    cout << lisLength(a) << '\n';
}
