class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> ss;
        string str;
        for(int i=0;i<s.size();++i){
            if(s[i]==' '){
                ss.push_back(str);
                str="";
            }else
                str+=s[i];
        }
        if(s.size())
            ss.push_back(str);
        if(pattern.size()!=ss.size())
            return false;
        unordered_map<char,string>m1;
        unordered_map<string,char>m2;
        for(int i=0;i<pattern.size();++i){
            char c=pattern[i];
            string tmp=ss[i];
            if(m1.count(c)&&m1[c]!=tmp)
                return false;
            if(m2.count(tmp)&&m2[tmp]!=c)
                return false;
            m1[c]=tmp;
            m2[tmp]=c;
        }
        return true;
    }
};