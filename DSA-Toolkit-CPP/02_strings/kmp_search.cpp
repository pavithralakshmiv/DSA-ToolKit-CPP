#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Builds the longest-prefix-suffix table for the pattern.
vector<int> buildLPS(const string& pattern) {
    vector<int> lps(pattern.size(), 0);
    int length = 0;
    for (int i = 1; i < (int)pattern.size();) {
        if (pattern[i] == pattern[length]) lps[i++] = ++length;
        else if (length != 0) length = lps[length - 1];
        else lps[i++] = 0;
    }
    return lps;
}

int kmpSearch(const string& text, const string& pattern) {
    if (pattern.empty()) return 0;
    vector<int> lps = buildLPS(pattern);
    int i = 0, j = 0;
    while (i < (int)text.size()) {
        if (text[i] == pattern[j]) { i++; j++; }
        if (j == (int)pattern.size()) return i - j;
        if (i < (int)text.size() && text[i] != pattern[j]) {
            if (j != 0) j = lps[j - 1];
            else i++;
        }
    }
    return -1;
}

int main() {
    string text = "ababcabcabababd";
    string pattern = "ababd";
    cout << "Pattern starts at index: " << kmpSearch(text, pattern) << '\n';
}
