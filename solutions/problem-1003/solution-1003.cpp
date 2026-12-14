class Solution {
public:
    bool isValid(string s) {
        string st;
        for(char c:s){
            st.push_back(c);
            int n=st.size();
            if(n>=3&&st[n-3]=='a'&&st[n-2]=='b'&&st[n-1]=='c')
                st.resize(n-3);
        }
        return st.empty();
    }
};