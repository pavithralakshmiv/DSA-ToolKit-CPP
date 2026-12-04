#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string word = "algorithm";
    cout << "Length: " << word.size() << '\n';

    string reversed = word;
    reverse(reversed.begin(), reversed.end());
    cout << "Reversed: " << reversed << '\n';

    cout << "Contains 'go': "
         << (word.find("go") != string::npos ? "yes" : "no") << '\n';
}
