class Solution {
public:
    int specialTriplets(vector<int>& nums) {
        int MOD=1e9+7;
        unordered_map<long long,long long>left,right;
        for(auto &x:nums)
            right[x]++;
        long long res=0;
        for(auto &x:nums){
            right[x]--;
            long long tar=x*2;
            long long l=left[tar];
            long long r=right[tar];
            res=(res+(l*r)%MOD)%MOD;
            left[x]++;
        }
        return res;
    }
};