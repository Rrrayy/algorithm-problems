#include<iostream>
#include<vector>
using namespace std;
void merge_sort(vector<int>&nums,vector<int>&temp,int left,int right){
    if(left>=right)
        return;
    int mid=(right-left)/2+left;
    merge_sort(nums,temp,left,mid);
    merge_sort(nums,temp,mid+1,right);
    int i=left;
    int j=mid+1;
    int k=left;
    while(i<=mid&&j<=right){
        if(nums[i]<=nums[j])
            temp[k++]=nums[i++];
        else
            temp[k++]=nums[j++];
    }
    while(i<=mid)
        temp[k++]=nums[i++];
    while(j<=right)
        temp[k++]=nums[j++];
    for(int p=left;p<=right;++p)
        nums[p]=temp[p];
}