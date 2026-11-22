class Solution {
public:
    int lower_bound(vector<int>& nums,int target){
        int left=0,right=nums.size()-1;
        while(left<=right){
            int mid=(right-left)/2+left;
            if(nums[mid]>=target)
                right=mid-1;
            else
                left=mid+1;
        }
        return left;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int start=lower_bound(nums,target);
        if(start==nums.size()||nums[start]!=target)
            return {-1,-1};
        int end=lower_bound(nums,target+1);
        return {start,end-1};
    }
};