#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int combinationSum4(vector<int>& nums, int target) {
        vector<long long> dp(target + 1, 0);
        dp[0] = 1;
        for (int i = 1; i <= target; ++i) {
            for (auto x : nums) {
                if (i >= x)
                    dp[i] = (dp[i] + dp[i - x]) % (INT_MAX + 1LL);
            }
        }
        return dp[target];
    }
};
