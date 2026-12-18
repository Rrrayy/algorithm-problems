#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<int> maxdp(n, 0);
        vector<int> mindp(n, 0);
        maxdp[0] = mindp[0] = nums[0];
        int res = abs(nums[0]);
        for (int i = 1; i < n; ++i) {
            maxdp[i] = max(nums[i], nums[i] + maxdp[i - 1]);
            mindp[i] = min(nums[i], nums[i] + mindp[i - 1]);
            res = max(max(res, maxdp[i]), abs(mindp[i]));
        }
        return res;
    }
};
