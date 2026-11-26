class Solution {
public:
    int check(vector<int>& bloomDay, int m, int k,int T ){
        int sum=0,count=0;
        for(auto x:bloomDay){
            if(x<=T){
                count++;
                if(count==k){
                    sum++;
                    count=0;
                }
            }
            else
                count=0;
        }
        return sum>=m;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        if(bloomDay.size()<(long long)m*k)
            return -1;
        int left=*min_element(bloomDay.begin(),bloomDay.end());
        int right=*max_element(bloomDay.begin(),bloomDay.end());
        while(left<right){
            int mid=(right-left)/2+left;
            if(check(bloomDay,m,k,mid))
                right=mid;
            else 
                left=mid+1;
        }
        return left;
    }
};