class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        int n=static_cast<int>(spells.size());
        vector<int>res(n,0);
        sort(potions.begin(),potions.end());
        for(int i=0;i<n;++i){
            res[i]=potions.end()-lower_bound(potions.begin(),potions.end(),success*1.0/spells[i]);
        }
        return res;

    }
};