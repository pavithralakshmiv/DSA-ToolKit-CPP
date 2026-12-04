#include <iostream>
using namespace std;

long long factorial(int n) {
    if (n < 0) return -1;
    if (n <= 1) return 1; // Base case stops recursion.
    return n * factorial(n - 1);
}
int main() {
    cout << "5! = " << factorial(5) << '\n';
}
