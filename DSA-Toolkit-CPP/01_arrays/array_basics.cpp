#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> values = {7, 2, 9, 4, 1};
    values.push_back(6);                 // Insert at the end.
    values.erase(values.begin() + 1);    // Remove the element at index 1.
    sort(values.begin(), values.end());  // Sort in ascending order.

    cout << "Array values: ";
    for (int value : values) cout << value << ' ';
    cout << "\nSize: " << values.size() << '\n';
}
