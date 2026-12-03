class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int n=static_cast<int>(values.size());
        vector<int>pre(n,0);
        pre[0]=values[0];
        for(int i=1;i<values.size();++i)
            pre[i]=max(pre[i-1],values[i]+i);
        int res=0;
        for(int j=1;j<values.size();++j){
            res=max(res,pre[j-1]+values[j]-j);
        }
        return res;
    }
};