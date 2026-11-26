class Solution {
public:
    bool check(vector<int>& ranke,int cars,long long T){
        long long sum=0;
        for(auto r:ranke){
            sum+=(long long)sqrt(T/r);  
            if(sum>=cars)
                return true;
        }
        return false;
    }
    long long repairCars(vector<int>& ranks, int cars) {
        long long left=1;
        long long right=(long long)*min_element(ranks.begin(),ranks.end())*cars*cars;
        while(left<right){
            long long mid=(right-left)/2+left;
            if(check(ranks,cars,mid))
                right=mid;
            else 
                left=mid+1;
        }
        return right;
    }
};