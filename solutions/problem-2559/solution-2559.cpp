class Solution {
public:
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        int n1=static_cast<int>(words.size());
        int n2=static_cast<int>(queries.size());

        auto isVowel = [](char c) {
            return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
        };

        vector<int>pre(n1+1,0);
        pre[0]=0;
        for(int i=1;i<=n1;++i){
            char first = words[i - 1][0];
            char last = words[i - 1].back();
            if(isVowel(first)&&isVowel(last))
                pre[i]=pre[i-1]+1;
            else    
                pre[i]=pre[i-1];
        }
        vector<int>res(n2,0);
        for(int i=0;i<n2;++i){
            res[i]=pre[queries[i][1]+1]-pre[queries[i][0]];
        }
        return res;
    }
};