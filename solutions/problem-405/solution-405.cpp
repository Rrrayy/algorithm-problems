class Solution {
public:
    string toHex(int num) {
        if(num==0)
            return "0";
        unsigned int n=num;
        char digits[]="0123456789abcdef";
        string res;
        while(n>0){
            int x=n&0xF;
            res.push_back(digits[x]);
            n=n>>4;
        }
        int left=0;
        int right=res.size()-1;
        while(left<right){
            swap(res[left],res[right]);
            left++;
            right--;
        }
        return res;
    }
};
