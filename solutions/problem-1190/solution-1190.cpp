class Solution {
public:
    string reverseParentheses(string s) {
        string cur;
        stack<string>st;
        for(auto c:s){
            if(c=='('){
                st.push(cur);
                cur.clear();
            }
            else if(c==')'){
                reverse(cur.begin(),cur.end());
                cur=st.top()+cur;
                st.pop();
            }
            else 
                cur+=c;
        }
        return cur;
    }
};
