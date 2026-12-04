#include <iostream>
#include <vector>
using namespace std;

void generateSubsets(const vector<int>& a, int index, vector<int>& chosen) {
    if (index == (int)a.size()) {
        cout << "{ ";
        for (int x : chosen) cout << x << ' ';
        cout << "}\n";
        return;
    }
    generateSubsets(a, index + 1, chosen); // Do not choose a[index].
    chosen.push_back(a[index]);
    generateSubsets(a, index + 1, chosen); // Choose a[index].
    chosen.pop_back();                     // Undo the choice.
}
int main() {
    vector<int> a = {1, 2, 3}, chosen;
    generateSubsets(a, 0, chosen);
}
