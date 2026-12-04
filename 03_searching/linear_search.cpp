#include <iostream>
#include <vector>
using namespace std;

int linearSearch(const vector<int>& a, int target) {
    for (int i = 0; i < (int)a.size(); i++)
        if (a[i] == target) return i;
    return -1;
}
int main() {
    vector<int> a = {12, 5, 8, 21, 3};
    cout << linearSearch(a, 21) << '\n';
}
