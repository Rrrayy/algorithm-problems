#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countGoodStrings(int low, int high, int zero, int one) {
        const int MOD = 1000000007;
        int n = high;
        vector<int> dp(n + 1, 0);
        dp[0] = 1;
        for (int i = 1; i <= n; ++i) {
            if (i >= one)
                dp[i] = (dp[i] + dp[i - one]) % MOD;
            if (i >= zero)
                dp[i] = (dp[i] + dp[i - zero]) % MOD;
        }
        int res = 0;
        for (int i = low; i <= high; ++i)
            res = (res + dp[i]) % MOD;
        return res % MOD;
    }
};
