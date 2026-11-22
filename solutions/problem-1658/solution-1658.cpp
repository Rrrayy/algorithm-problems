class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int sum=0;
        for(auto i:nums){
            sum+=i;
        }
        if(sum<x)
            return -1;
        if(sum==x)
            return nums.size();
        int target=sum-x;
        int left=0,len=-1;
        int count=0;
        for(int right=0;right<nums.size();++right){
            count+=nums[right];
            while(count>target&&left<=right){
                count-=nums[left];
                left++;
            }
            if(count==target){
                len=max(len,right-left+1);
            }
        }
        if(len==-1)
            return -1;
        return nums.size()-len;
    }
};