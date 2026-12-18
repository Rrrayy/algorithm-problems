#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countTexts(string pressedKeys) {
        const int MOD = 1000000007;
        int n = static_cast<int>(pressedKeys.size());
        vector<long long> dp3(n + 1, 0), dp4(n + 1, 0);
        dp3[0] = 1, dp4[0] = 1;
        for (int i = 1; i <= n; ++i) {
            dp3[i] = dp3[i - 1];
            if (i >= 2) dp3[i] = (dp3[i] + dp3[i - 2]) % MOD;
            if (i >= 3) dp3[i] = (dp3[i] + dp3[i - 3]) % MOD;

            dp4[i] = dp4[i - 1];
            if (i >= 2) dp4[i] = (dp4[i] + dp4[i - 2]) % MOD;
            if (i >= 3) dp4[i] = (dp4[i] + dp4[i - 3]) % MOD;
            if (i >= 4) dp4[i] = (dp4[i] + dp4[i - 4]) % MOD;
        }
        long long res = 1;
        int i = 0;
        while (i < n) {
            int j = i;
            while (j < n && pressedKeys[j] == pressedKeys[i]) ++j;
            int len = j - i;
            if (pressedKeys[i] == '7' || pressedKeys[i] == '9')
                res = res * dp4[len] % MOD;
            else
                res = res * dp3[len] % MOD;
            i = j;
        }
        return static_cast<int>(res);
    }
};
