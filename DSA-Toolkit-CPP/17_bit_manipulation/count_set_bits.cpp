#include <iostream>
using namespace std;
int countSetBits(unsigned int n) {
    int count = 0;
    while (n) {
        n &= (n - 1); // Removes the lowest set bit.
        count++;
    }
    return count;
}
int main() {
    cout << countSetBits(13) << '\n'; // 1101 has three set bits.
}
