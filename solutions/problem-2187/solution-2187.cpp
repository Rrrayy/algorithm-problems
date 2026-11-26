class Solution {
public:
    bool check(vector<int>& time,int totalTrips,long long T){
        long long sum=0;
        for(auto &x:time){
            sum+=T/x;
            if(sum>=totalTrips)
                return true;
        }
        return false;
    }
    long long minimumTime(vector<int>& time, int totalTrips) {
        long long left=1;
        long long right=(long long)*min_element(time.begin(),time.end())*totalTrips;
        while(left<right){
            long long mid=(right-left)/2+left;
            if(check(time,totalTrips,mid))
                right=mid;
            else 
                left=mid+1;
        }
        return right;
    }
};