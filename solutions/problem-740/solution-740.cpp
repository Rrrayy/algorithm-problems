#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int maxele = *max_element(nums.begin(), nums.end());
        vector<int> sum(maxele + 1, 0);
        vector<int> dp(maxele + 1, 0);
        for (int x : nums) sum[x] += x;
        dp[0] = sum[0];
        dp[1] = max(sum[0], sum[1]);
        for (int i = 2; i <= maxele; ++i) {
            dp[i] = max(dp[i - 1], dp[i - 2] + sum[i]);
        }
        return dp[maxele];
    }
};
