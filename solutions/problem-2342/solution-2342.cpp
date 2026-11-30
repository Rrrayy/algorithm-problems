class Solution {
public:
    int maximumSum(vector<int>& nums) {
        unordered_map<int,int>mp;
        int res=INT_MIN;
        for(int i=0;i<nums.size();++i){
            int s=0;
            int x=nums[i];
            while(x!=0){
                s+=x%10;
                x=x/10;               
            }
            if(mp.find(s)!=mp.end()){
                res=max(res,(mp.find(s))->second+nums[i]);
            }
            mp[s]=max(mp[s],nums[i]);
        }
        return res==INT_MIN?-1:res;
    }
};