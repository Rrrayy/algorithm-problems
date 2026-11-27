class Solution {
public:
    bool check(vector<int>& dist,double hour,int T){
        double sum=0;
        for(int i=0;i<dist.size()-1;++i){
            sum+=(dist[i]+T-1)/T;
        }
        sum+=(double)dist.back()/T;
        return sum<=hour;
    }
    int minSpeedOnTime(vector<int>& dist, double hour) {
        if(dist.size()>ceil(hour))
            return -1;
        int left=1,right=1e7;
        while(left<right){
            int mid=(right-left)/2+left;
            if(check(dist,hour,mid))
                right=mid;
            else 
                left=mid+1;
        }
        return right;
    }
};