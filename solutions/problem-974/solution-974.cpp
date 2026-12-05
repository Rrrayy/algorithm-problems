class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int n=static_cast<int>(nums.size());
        vector<int>pre(n+1,0);
        pre[0]=0;
        unordered_map<int,int>mp;
        mp[0]=1;
        for(int i=1;i<=n;++i){
            pre[i]=pre[i-1]+nums[i-1];
        }
        int res=0;
        for(int i=1;i<pre.size();++i){
            int x=((pre[i]%k)+k)%k;
            auto it =mp.find(x);
            if(it!=mp.end()){
                res+=it->second;
                mp[x]++;
            }
            else
                mp[x]++;
        }
        return res;
    }
};