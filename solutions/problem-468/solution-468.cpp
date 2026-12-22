class Solution {
public:
    bool isIpv4(string str){
        vector<string>s=split(str,'.');
        if(s.size()!=4)
            return false;
        for(auto& c:s){
            if(c.empty()||((c.size()>1)&&c[0]=='0')||c.size()>3)
                return false;
            for(auto& x:c)
                if(!isdigit(x))
                    return false;
            int n=stoi(c);
            if(n<0||n>255)
                return false;
        }
        return true;
    }
    bool isIpv6(string str){
        vector<string>s=split(str,':');
        if(s.size()!=8)
            return false;
        for(auto& c:s){
            if(c.empty()||c.size()>4)
                return false;
            for(auto x:c){
                if(!(isdigit(x)||(x>='a'&&x<='f')||(x>='A'&&x<='F')))
                    return false;
            }
        }
        return true;
    }
    vector<string>split(string str,char x){
        vector<string>res;
        string cur;
        for(int i=0;i<str.size();++i){
            if(str[i]==x){
                res.push_back(cur);
                cur="";
            }
            else
                cur.push_back(str[i]);
        }
        res.push_back(cur);
        return res;
    }
    string validIPAddress(string queryIP) {
        if(isIpv4(queryIP))
            return "IPv4";
        if(isIpv6(queryIP))
            return "IPv6";
        return "Neither";
    }
};
