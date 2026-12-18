#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countHousePlacements(int n) {
        const long long MOD = 1000000007;
        vector<long long> dp(n + 1, 0);
        dp[0] = 1, dp[1] = 2;
        for (int i = 2; i <= n; ++i) {
            dp[i] = (dp[i - 1] + dp[i - 2]) % MOD;
        }
        return static_cast<int>(dp[n] * dp[n] % MOD);
    }
};
