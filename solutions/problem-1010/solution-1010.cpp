    class Solution {
    public:
        int numPairsDivisibleBy60(vector<int>& time) {
            unordered_map<int,int>mp;
            int res=0;
            for(auto &x:time){
                auto it=mp.find((60-x%60)%60);
                if(it!=mp.end()){
                    res+=it->second;
                }
                mp[x%60]++;
            }
            return res;
        }
    };