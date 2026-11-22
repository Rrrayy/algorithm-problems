class Solution {
public:
    int takeCharacters(string s, int k) {
        int c[3]={};
        for(auto i :s){
            c[i-'a']++;
        }
        if(c[0]<k||c[1]<k||c[2]<k)
            return -1;
        int left=0,res=0;
        int limit[3]={c[0]-k,c[1]-k,c[2]-k};
        int window[3]={};
        for(int right=0;right<s.size();++right){
            window[s[right]-'a']++;
            while(window[0]>limit[0]||window[1]>limit[1]||window[2]>limit[2]){
                window[s[left]-'a']--;
                left++;
            }
            res=max(res,right-left+1);
        }
        return  static_cast<int>(s.size())-res;
    }
};