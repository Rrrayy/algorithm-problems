class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) {
        int left=0,len=INT_MAX;
        int count=0;
        string res="";
        for(int right=0;right<s.size();++right){
            if(s[right]=='1')
                count++;
            while(count>k){
                if(s[left]=='1')
                    count--;
                left++;
            }
            if(count==k){
                int start=left;
                while(s[start]=='0')
                    start++;
                int curlen=right-start+1;
                string curstr=s.substr(start,curlen);
                if(curlen<len){
                    len=curlen;
                    res=curstr;
                }
                else if(curlen==len){
                    if(curstr<res)
                        res=curstr;
                }
            }
        }
        return res;
    }
};