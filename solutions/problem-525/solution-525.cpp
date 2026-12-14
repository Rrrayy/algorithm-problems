class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int>mp;
        mp[0]=0;
        int sum=0,res=0;
        for(int i=1;i<=nums.size();++i){
            if(nums[i-1]==0)
                sum-=1;
            else 
                sum+=1;
            auto it=mp.find(sum);
            if(it!=mp.end())
                res=max(res,i-mp[sum]);
            else 
                mp[sum]=i;
        }
        return res;
    }
};