#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mp;
        stack<int> st;
        // 单调栈：遍历 nums2，弹出的元素其下一个更大值就是当前 x
        for (auto &x : nums2) {
            while (!st.empty() && st.top() < x) {
                mp[st.top()] = x;
                st.pop();
            }
            st.push(x);
        }
        // 栈里剩下的元素没有更大值，查不到就保持 -1
        vector<int> res(nums1.size(), -1);
        for (int i = 0; i < nums1.size(); ++i) {
            if (mp.count(nums1[i])) {
                res[i] = mp[nums1[i]];
            }
        }
        return res;
    }
};
