class Solution {
public:
    int maxSum(vector<int>& nums) {
        int res=INT_MIN;
        unordered_map<int,int>mp;
        for(int i=0;i<static_cast<int>(nums.size());++i){
            int count=0,x=nums[i];
            while(x!=0){
                count=max(count,x%10);
                x=x/10;
            }
            auto it=mp.find(count);
            if(it!=mp.end()){
                res=max(res,nums[i]+it->second);
                mp[count]=max(mp[count],nums[i]);
            }
            else
                mp[count]=nums[i];
        }
        return res==INT_MIN?-1:res;
    }
};