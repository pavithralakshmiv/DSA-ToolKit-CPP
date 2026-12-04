#include <iostream>
#include <vector>
using namespace std;

// Segment tree for point updates and inclusive range-sum queries.
class SegmentTree {
    int n;
    vector<long long> tree;
    void build(const vector<int>& a, int node, int left, int right) {
        if (left == right) { tree[node] = a[left]; return; }
        int mid = left + (right - left) / 2;
        build(a, node * 2, left, mid);
        build(a, node * 2 + 1, mid + 1, right);
        tree[node] = tree[node * 2] + tree[node * 2 + 1];
    }
    void update(int node, int left, int right, int index, int value) {
        if (left == right) { tree[node] = value; return; }
        int mid = left + (right - left) / 2;
        if (index <= mid) update(node * 2, left, mid, index, value);
        else update(node * 2 + 1, mid + 1, right, index, value);
        tree[node] = tree[node * 2] + tree[node * 2 + 1];
    }
    long long query(int node, int left, int right, int ql, int qr) const {
        if (qr < left || right < ql) return 0;
        if (ql <= left && right <= qr) return tree[node];
        int mid = left + (right - left) / 2;
        return query(node * 2, left, mid, ql, qr)
             + query(node * 2 + 1, mid + 1, right, ql, qr);
    }
public:
    explicit SegmentTree(const vector<int>& a) : n((int)a.size()), tree(4 * a.size(), 0) {
        if (n) build(a, 1, 0, n - 1);
    }
    void update(int index, int value) { if (n) update(1, 0, n - 1, index, value); }
    long long query(int left, int right) const {
        if (!n || left < 0 || right >= n || left > right) return 0;
        return query(1, 0, n - 1, left, right);
    }
};
int main() {
    vector<int> a = {2, 4, 1, 5, 3};
    SegmentTree tree(a);
    cout << tree.query(1, 3) << '\n';
    tree.update(2, 10);
    cout << tree.query(1, 3) << '\n';
}
