#include <iostream>
#include <vector>
using namespace std;

// O(1): constant work, independent of n. 
int firstElement(const vector<int>& values) {
    if (values.empty()) return -1;
    return values[0];
}

// O(n): visits each element once.
long long sumElements(const vector<int>& values) {
    long long total = 0;
    for (int value : values) total += value;
    return total;
}

// O(n^2): compares every pair (i, j) with i < j.
void printPairs(const vector<int>& values) {
    for (int i = 0; i < (int)values.size(); i++)
        for (int j = i + 1; j < (int)values.size(); j++)
            cout << '(' << values[i] << ", " << values[j] << ") ";
    cout << '\n';
}

int main() {
    vector<int> values = {2, 4, 6, 8};
    cout << "First: " << firstElement(values) << '\n';
    cout << "Sum: " << sumElements(values) << '\n';
    cout << "Pairs: ";
    printPairs(values);
}
