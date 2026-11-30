class Solution {
public:
    int numEquivDominoPairs(vector<vector<int>>& dominoes) {
        int count=0;
        map<pair<int,int>,int>mp;
        for(auto &x:dominoes){
            sort(x.begin(),x.end());
            count+=mp[{x[0],x[1]}];
            mp[{x[0],x[1]}]++;
        }
        return count;
    }
};