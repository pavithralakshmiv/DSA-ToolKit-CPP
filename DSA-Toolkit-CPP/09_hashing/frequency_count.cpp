#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;
int main() {
    vector<int> values = {2, 3, 2, 5, 3, 2};
    unordered_map<int, int> frequency;
    for (int x : values) frequency[x]++;
    for (const auto& entry : frequency)
        cout << entry.first << " appears " << entry.second << " times\n";
}
