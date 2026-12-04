#include <iostream>
using namespace std;

// Returns floor(sqrt(n)) for non-negative n, using binary search.
long long integerSquareRoot(long long n) {
    long long low = 0, high = n, answer = 0;
    while (low <= high) {
        long long mid = low + (high - low) / 2;
        if (mid == 0 || mid <= n / mid) {
            answer = mid;
            low = mid + 1;
        } else high = mid - 1;
    }
    return answer;
}
int main() {
    cout << integerSquareRoot(80) << '\n'; // 8
}
