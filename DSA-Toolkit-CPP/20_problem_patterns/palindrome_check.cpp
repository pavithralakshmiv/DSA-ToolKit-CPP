#include <iostream>
#include <string>
#include <cctype>
using namespace std;
bool isPalindrome(const string& s) {
    int left = 0, right = (int)s.size() - 1;
    while (left < right) {
        while (left < right && !isalnum((unsigned char)s[left])) left++;
        while (left < right && !isalnum((unsigned char)s[right])) right--;
        if (tolower((unsigned char)s[left]) != tolower((unsigned char)s[right])) return false;
        left++; right--;
    }
    return true;
}
int main() {
    string s = "Never odd or even";
    cout << (isPalindrome(s) ? "Palindrome\n" : "Not a palindrome\n");
}
