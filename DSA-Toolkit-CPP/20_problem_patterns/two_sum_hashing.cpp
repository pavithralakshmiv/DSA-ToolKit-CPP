#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
int main() {
    vector<int> a = {2, 7, 11, 15};
    int target = 9;
    unordered_map<int, int> seen;
    for (int i = 0; i < (int)a.size(); i++) {
        int needed = target - a[i];
        if (seen.count(needed)) {
            cout << "Indices: " << seen[needed] << " and " << i << '\n';
            return 0;
        }
        seen[a[i]] = i;
    }
    cout << "No pair found\n";
}
