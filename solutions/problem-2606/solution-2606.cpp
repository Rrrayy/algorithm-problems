#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumCostSubstring(string s, string chars, vector<int>& vals) {
        vector<int> cs(26, 0);
        for (int i = 0; i < 26; ++i) cs[i] = i + 1;
        for (int i = 0; i < chars.size(); ++i) {
            cs[chars[i] - 'a'] = vals[i];
        }

        vector<int> dp(s.size(), 0);
        dp[0] = cs[s[0] - 'a'];
        int res = max(0, dp[0]);
        for (int i = 1; i < s.size(); ++i) {
            dp[i] = max(cs[s[i] - 'a'], dp[i - 1] + cs[s[i] - 'a']);
            res = max(res, dp[i]);
        }
        return res;
    }
};
