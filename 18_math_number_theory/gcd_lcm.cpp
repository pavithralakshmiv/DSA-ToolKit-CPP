#include <iostream>
#include <numeric>
using namespace std;
int main() {
    long long a = 24, b = 36;
    long long g = gcd(a, b);
    long long l = (a / g) * b; // Divide first to reduce overflow risk.
    cout << "GCD: " << g << "\nLCM: " << l << '\n';
}
