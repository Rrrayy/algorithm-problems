class Solution {
public:
    int minSumOfLengths(vector<int>& nums, int target) {
        const int INF=1e9;
        vector<int>dp(nums.size()+1,INF);
        int left=0;
        int res=INT_MAX;
        int sum=0;
        for(int right=0;right<nums.size();++right){
            sum+=nums[right];
            while(sum>target){
                sum-=nums[left];
                left++;
            }
            dp[right+1]=dp[right];
            if(sum==target){
                int len=right-left+1;
                if(dp[left]!=INF)
                    res=min(res,dp[left]+len);
                dp[right+1]=min(dp[right+1],len);
            }
        }
        return res==INT_MAX?-1:res;
    }
};
