#include<iostream>
#include<vector>
using namespace std;
 int findTarget(vector<int>nums,int size,int mid,int target,int start,int end)
 {
    mid=(start+end)/2;
    if(start>=end)
    {
        return mid;
    }
    if(nums[mid]<target)
    {
        return findTarget(nums,size,mid,target,mid+1,end);
    }
    else if(nums[mid]>target)
    {
        return findTarget(nums,size,mid,target,start,mid-1);
    }
    else{
        return mid;
    }
 }
int main()
{
    vector<int>nums={10,20,30,40,50,60,70,80,90};
    int size=nums.size();
    int target=70;
    int s=0;
    int end=size;
    int mid=(s+end)/2;
    int ans=findTarget(nums,size,mid,target,s,end);
    cout<<"target index is:"<<ans;
}