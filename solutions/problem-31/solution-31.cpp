#include<bits/stdc++.h>
using namespace std;

void next(vector<int>&nums){
    int n=nums.size();
    if(n<=1)
        return ;
    int i=n-2;
    while(i>=0&&nums[i]>=nums[i+1]){
        --i;
    }
   if (i >= 0) {
    int j = n - 1;
    while (j > i && nums[j] <= nums[i]) {
            --j;
        }
    swap(nums[i], nums[j]);
    }
    int left=i+1;
    int right=n-1;
    while(left<right){
        swap(nums[left],nums[right]);
        left++;
        right--;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    while(cin>>n){
        vector<int>nums(n);
        for(int i=0;i<n;++i){
            cin>>nums[i];
        }
        next(nums);
        for(int i=0;i<n;++i){
            if(i)
                cout<<" ";
            cout<<nums[i];
        }
        cout<<endl;
    }
}
