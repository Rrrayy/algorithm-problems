#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int robrange(vector<int>& nums, int l, int r) {
        int len = r - l + 1;
        if (len <= 0) return 0;
        if (len == 1) return nums[l];
        vector<int> dp(len + 1, 0);
        dp[0] = 0;
        dp[1] = nums[l];
        for (int i = 2; i <= len; ++i) {
            dp[i] = max(dp[i - 1], dp[i - 2] + nums[l + i - 1]);
        }
        return dp[len];
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;
        if (n == 1) return nums[0];
        if (n == 2) return max(nums[0], nums[1]);
        return max(robrange(nums, 0, n - 2), robrange(nums, 1, n - 1));
    }
};
