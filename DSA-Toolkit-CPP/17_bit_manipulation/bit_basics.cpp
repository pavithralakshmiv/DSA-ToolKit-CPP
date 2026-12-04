#include <iostream>
using namespace std;
int main() {
    int n = 10; // Binary: 1010
    cout << "Odd? " << (n & 1) << '\n';
    cout << "Set bit 0: " << (n | (1 << 0)) << '\n';
    cout << "Clear bit 1: " << (n & ~(1 << 1)) << '\n';
    cout << "Toggle bit 2: " << (n ^ (1 << 2)) << '\n';
    cout << "Is bit 3 set? " << ((n >> 3) & 1) << '\n';
}
