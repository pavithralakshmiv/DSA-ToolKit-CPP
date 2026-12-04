#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

// Assumes input characters are standard byte characters.
int longestUniqueSubstring(const string& s) {
    vector<int> lastSeen(256, -1);
    int left = 0, best = 0;
    for (int right = 0; right < (int)s.size(); right++) {
        unsigned char ch = static_cast<unsigned char>(s[right]);
        left = max(left, lastSeen[ch] + 1);
        lastSeen[ch] = right;
        best = max(best, right - left + 1);
    }
    return best;
}
int main() {
    cout << longestUniqueSubstring("abcabcbb") << '\n';
}
