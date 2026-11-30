class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int mine=INT_MAX,res=-1;
        for(int i=0;i<nums.size();++i){
            if(nums[i]>mine)
                res=max(res,nums[i]-mine);
            mine=min(mine,nums[i]);
        }
        return res;
    }
};