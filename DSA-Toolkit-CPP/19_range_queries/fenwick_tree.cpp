#include <iostream>
#include <vector>
using namespace std;

// Fenwick Tree (Binary Indexed Tree), using 1-based indices.
class FenwickTree {
    vector<long long> bit;
    int n;
public:
    explicit FenwickTree(int size) : bit(size + 1, 0), n(size) {}
    void add(int index, long long value) {
        for (; index <= n; index += index & -index) bit[index] += value;
    }
    long long prefixSum(int index) const {
        long long result = 0;
        for (; index > 0; index -= index & -index) result += bit[index];
        return result;
    }
    long long rangeSum(int left, int right) const {
        return prefixSum(right) - prefixSum(left - 1);
    }
};
int main() {
    FenwickTree tree(5);
    vector<int> a = {2, 4, 1, 5, 3};
    for (int i = 0; i < (int)a.size(); i++) tree.add(i + 1, a[i]);
    cout << "Sum from 2 to 4: " << tree.rangeSum(2, 4) << '\n';
    tree.add(3, 4); // Add 4 to position 3.
    cout << "Updated sum: " << tree.rangeSum(2, 4) << '\n';
}
