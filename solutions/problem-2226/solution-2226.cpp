class Solution {
public:
    bool check(vector<int>& candies, long long k,long long T){
        long long count=0;
        for(int i=0;i<candies.size();++i){
            count+=candies[i]/T;
            if(count>=k)
                return true;
        }
        return false;
    }
    int maximumCandies(vector<int>& candies, long long k) {
        int res=0;
        int left=1,right=*max_element(candies.begin(),candies.end());
        while(left<=right){
            long long mid=(long long)(right-left)/2+left;
            if(check(candies,k,mid)){
                res=mid;
                left=mid+1;
            }
            else    
                right=mid-1;
        }
        return res;
    }
};