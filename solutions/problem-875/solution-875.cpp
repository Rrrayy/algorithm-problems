class Solution {
public:
    bool check(vector<int>&piles,int h,int T){
        int count=0;
        for(int i=0;i<piles.size();++i){
            count+=(piles[i]+T-1)/T;
            if(count>h)
                return false;
        }
        return true;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int left=1;
        int right=*max_element(piles.begin(),piles.end());
        while(left<right){
            int mid=(right-left)/2+left;
            if(check(piles,h,mid))
                right=mid;
            else 
                left=mid+1;
        }   
        return right;
    }
};