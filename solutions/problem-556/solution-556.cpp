class Solution {
public:
    int nextGreaterElement(int n) {
        string s=to_string(n);
        int size=s.size();
        int j=size-2;
        while(j>=0&&s[j]>=s[j+1]){
            j--;
        }
        if(j<0)
            return -1;
        int index=size-1;
        while(s[index]<=s[j])
            index--;
        swap(s[index],s[j]);
        int l=j+1;
        int r=size-1;
        while(l<r){
            swap(s[l],s[r]);
            l++;
            r--;
        }
        long long res=stoll(s);
        return res>INT_MAX?-1:res;
    }
};
