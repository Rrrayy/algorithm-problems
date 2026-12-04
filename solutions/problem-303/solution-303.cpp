class NumArray {
public:
    vector<int>pre;
    NumArray(vector<int>& nums) {
        int n=static_cast<int>(nums.size());
        pre.resize(n+1,0);
        pre[0]=0;
        for(int i=1;i<=n;++i){
            pre[i]=nums[i-1]+pre[i-1];
        }
    }
    
    int sumRange(int left, int right) {
        return pre[right+1]-pre[left];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */