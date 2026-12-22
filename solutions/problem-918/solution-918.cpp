#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int maxcur = nums[0], maxres = nums[0];
        int mincur = nums[0], minres = nums[0];
        int total = nums[0];
        for (int i = 1; i < nums.size(); ++i) {
            maxcur = max(nums[i], maxcur + nums[i]);
            maxres = max(maxres, maxcur);
            total += nums[i];
            mincur = min(nums[i], mincur + nums[i]);
            minres = min(minres, mincur);
        }
        // 全为负数时 total - minres == 0，会错误盖过真正的最大元素，需特判
        if (maxres < 0)
            return maxres;
        // 普通最大子数组和 maxres vs 绕环（总和 - 最小子数组和）
        return max(maxres, total - minres);
    }
};
