#include <iostream>
#include <vector>
using namespace std;
int main() {
    int limit = 50;
    vector<bool> prime(limit + 1, true);
    prime[0] = prime[1] = false;
    for (int p = 2; p * p <= limit; p++)
        if (prime[p])
            for (int multiple = p * p; multiple <= limit; multiple += p)
                prime[multiple] = false;

    for (int x = 2; x <= limit; x++) if (prime[x]) cout << x << ' ';
    cout << '\n';
}
