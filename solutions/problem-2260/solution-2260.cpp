class Solution {
public:
    int minimumCardPickup(vector<int>& cards) {
        unordered_map<int,int>mp;
        int count=INT_MAX;
        for(int i=0;i<cards.size();++i){
            auto it=mp.find(cards[i]);
            if(it!=mp.end())
                count=min(count,i-it->second+1);
            
            mp[cards[i]]=i;
        }
        return count==INT_MAX?-1:count;
    }
};