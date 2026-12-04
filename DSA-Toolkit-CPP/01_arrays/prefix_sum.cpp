#include <iostream>
#include <vector>
using namespace std;

// prefix[i] stores the sum of values[0] through values[i - 1].
int main() {
    vector<int> values = {2, 4, 1, 5, 3};
    vector<int> prefix(values.size() + 1, 0);

    for (int i = 0; i < (int)values.size(); i++)
        prefix[i + 1] = prefix[i] + values[i];

    int left = 1, right = 3; // Inclusive range: 4 + 1 + 5.
    cout << "Range sum: " << prefix[right + 1] - prefix[left] << '\n';
}
