class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int MOD=1e9+7;
        int x=0,y=1;
        long long res=0,sum=0;
        for(auto &num:arr){
            sum+=num;
            if(sum%2==0){
                res=(res+x)%MOD;
                y++;
            }
            else{
                res=(res+y)%MOD;
                x++;
            }
        }
        return res;        
    }
};