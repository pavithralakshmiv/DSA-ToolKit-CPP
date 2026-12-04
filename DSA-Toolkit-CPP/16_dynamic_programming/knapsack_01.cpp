#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    vector<int> weight = {1,3,4,5}, value = {1,4,5,7};
    int capacity = 7, n = (int)weight.size();
    vector<vector<int>> dp(n + 1, vector<int>(capacity + 1, 0));

    for (int i = 1; i <= n; i++)
        for (int cap = 0; cap <= capacity; cap++) {
            dp[i][cap] = dp[i - 1][cap]; // Do not take this item.
            if (weight[i - 1] <= cap)
                dp[i][cap] = max(dp[i][cap],
                    value[i - 1] + dp[i - 1][cap - weight[i - 1]]);
        }
    cout << "Maximum value: " << dp[n][capacity] << '\n';
}
