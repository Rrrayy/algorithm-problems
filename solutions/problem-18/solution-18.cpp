//原理和三数之和一样，运用双指针，只不过该题多嵌套了一个循环并多了一次去重操作
//本题存在整形溢出问题，当四数之和过大是转型成long long 与原target比较则可通过
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>>res;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();++i){
            if(i>0&&nums[i]==nums[i-1])
                continue;
            for(int k=i+1;k<nums.size();++k){
                if(k>i+1&&nums[k]==nums[k-1])
                    continue;
                int l=k+1;
                int r=nums.size()-1;
                while(l<r){
                    long long sum=(long long )nums[i]+nums[k]+nums[l]+nums[r];
                    if(sum<target)
                        l++;
                    else if(sum>target)
                        r--;
                    else{
                        res.push_back(vector<int>{nums[i],nums[k],nums[l],nums[r]});
                        while(l<r&&nums[l]==nums[l+1]) l++;
                        while(l<r&&nums[r]==nums[r-1]) r--;
                        r--;
                        l++;
                    }
                }    
            }
        }
        return res;
    }
};


/*
class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        vector<int> temp1;
        vector<int> temp2;
        for(int i=0;i<nums1.size();++i){
            for(int j=0;j<nums2.size();++j)
                temp1.push_back(nums1[i]+nums2[j]);
        } 
        for(int i=0;i<nums3.size();++i){
            for(int j=0;j<nums4.size();++j)
                temp2.push_back(nums3[i]+nums4[j]);
        } 
        unordered_map<int,int>mp;
        for(int i=0;i<temp1.size();++i)
            mp[temp1[i]]++;
        
        int res=0;
        for(int i=0;i<temp2.size();++i){
            auto it =mp.find(0-temp2[i]);
            if(it!=mp.end())
                res+=it->second;
        }
        return res;
    }
};
*/