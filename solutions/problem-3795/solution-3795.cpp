class Solution {
public:
    int minLength(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int sum=0,left=0,len=INT_MAX;
        for(int right=0;right<nums.size();++right){
            mp[nums[right]]++;
            if(mp[nums[right]]==1)
                sum+=nums[right];
            while(sum>=k){
                len=min(len,right-left+1);
                mp[nums[left]]--;
                if(mp[nums[left]]==0)
                    sum-=nums[left];
                left++;
            }
        }
        return len==INT_MAX?-1:len;
    }
};