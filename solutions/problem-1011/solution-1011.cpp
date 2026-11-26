class Solution {
public:
    bool check(vector<int>& nums,int days,int T){
        int count=1,sum=0;
        for(int i=0;i<nums.size();++i){
            if(sum+nums[i]<=T)
                sum+=nums[i];
            else{
                count++;
                sum=nums[i];
            }
        }
        if(count<=days)
            return true;
        return false;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int left=*max_element(weights.begin(),weights.end()),right=0;
        for(auto x:weights){
            right+=x;
        }
        while(left<right){
            int mid=(right-left)/2+left;
            if(check(weights,days,mid))
                right=mid;
            else 
                left=mid+1;
        }
        return right;
    }
};