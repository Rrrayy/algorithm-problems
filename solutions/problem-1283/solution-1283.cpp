class Solution {
public:
    bool check(vector<int>& nums, int d,int threshold){
        int sum=0;
        for(auto &x:nums){
            sum+=(x+d-1)/d;
            if(sum>threshold)
                return false;
        }
        return true;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int left=1,right=*max_element(nums.begin(),nums.end());
        while(left<right){
            int mid=(right-left)/2+left;
            if(check(nums,mid,threshold)){
                right=mid;
            }
            else 
                left=mid+1;
        }
        return left;
    }
};