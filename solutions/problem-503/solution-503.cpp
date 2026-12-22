#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n, -1);
        stack<int> st;
        // 遍历 2n 次模拟环，用 i%n 取实际下标
        for (int i = 0; i < 2 * n; ++i) {
            while (!st.empty() && nums[st.top()] < nums[i % n]) {
                res[st.top()] = nums[i % n];
                st.pop();
            }
            // 只在前 n 次入栈，避免绕第二圈时重复入栈
            if (i < n)
                st.push(i);
        }
        return res;
    }
};
