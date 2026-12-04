class Solution {
public:
    int subarraySum(vector<int>& nums) {
        int n=static_cast<int>(nums.size());
        vector<int>pre(n+1,0);
        pre[0]=0;
        for(int i=1;i<=n;++i)
            pre[i]=nums[i-1]+pre[i-1];
        long long res=0;
        for(int i=0;i<n;++i){
            int l=max(0,i-nums[i]);
            res+=pre[i+1]-pre[l];
        }
        return res;
    }
};