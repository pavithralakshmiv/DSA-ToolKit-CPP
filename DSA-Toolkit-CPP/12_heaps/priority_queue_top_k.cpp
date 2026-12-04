#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int main() {
    priority_queue<int> maxHeap; // Largest value is on top.
    for (int x : {4, 1, 9, 7, 3}) maxHeap.push(x);
    cout << "Max heap order: ";
    while (!maxHeap.empty()) { cout << maxHeap.top() << ' '; maxHeap.pop(); }

    priority_queue<int, vector<int>, greater<int>> minHeap;
    for (int x : {4, 1, 9, 7, 3}) minHeap.push(x);
    cout << "\nMinimum value: " << minHeap.top() << '\n';
}
