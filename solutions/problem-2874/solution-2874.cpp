class Solution {
public:
    long long maximumTripletValue(vector<int>& nums) {
        int n=static_cast<int>(nums.size());
        vector<int>pre(n,0);
        vector<int>end(n,0);
        pre[0]=nums[0];
        for(int i=1;i<n;++i){
            pre[i]=max(pre[i-1],nums[i]);
        }
        end[n-1]=nums[n-1];
        for(int j=n-2;j>=0;j--)
            end[j]=max(end[j+1],nums[j]);
        long long res=0;
        for(int i=1;i<n-1;++i){
            long long val=(long long)(pre[i-1]-nums[i])*end[i+1];
            res=max(val,res);
        }
        return res>0?res:0;
    }
};