class Solution {
public:
    int countPalindromicSubsequence(string s) {
        int res=0;
        for(char x='a';x<='z';x++){
            int left=0;
            while(left<s.size()&&s[left]!=x)
                left++;
            int right=s.size()-1;
            while(right>=0&&s[right]!=x)
                right--;
            if(right-left<2)
                continue;
            unordered_set<char>nums;
            for(int i=left+1;i<right;++i)
                nums.insert(s[i]);
            res+=nums.size();
        }       
        return res;
    }
};