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
    int searchInsert(vector<int>& nums, int target) {
       return lower_bound(nums,target);
    }
};