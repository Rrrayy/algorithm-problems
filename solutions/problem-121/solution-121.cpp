class Solution {
public:
    int maxProfit(vector<int>& prices) {
       int res=0,min=INT_MAX;
        for(int right=0;right<prices.size();++right){
            if(prices[right]<=min)
                min=prices[right];
            res=max(res,prices[right]-min);
        }
        return res;
    }
};