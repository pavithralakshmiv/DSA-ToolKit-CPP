#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// For each value, find the first greater value to its right.
int main() {
    vector<int> a = {4, 5, 2, 10, 8};
    vector<int> answer(a.size(), -1);
    stack<int> pending; // Stores indices whose answer is not known yet.

    for (int i = 0; i < (int)a.size(); i++) {
        while (!pending.empty() && a[i] > a[pending.top()]) {
            answer[pending.top()] = a[i];
            pending.pop();
        }
        pending.push(i);
    }
    for (int x : answer) cout << x << ' ';
}
