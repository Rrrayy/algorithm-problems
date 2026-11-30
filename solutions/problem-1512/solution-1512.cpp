class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        unordered_map<int,int>mp;
        int res=0;
        for(int i=0;i<nums.size();++i){
            auto it=mp.find(nums[i]);
            if(it!=mp.end())
                res+=it->second;
            mp[nums[i]]++;
        }
        return res;
    }
};