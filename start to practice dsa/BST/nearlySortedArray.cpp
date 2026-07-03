#include<iostream>
#include<vector>
using namespace std;
 int findIndex(vector<int>arr,int target)
 {
    int s=0;
    int e=arr.size()-1;
    int mid=s+(e-s)/2;
    while (s<=e)
    {
        mid=s+(e-s)/2;
        if(arr[mid]==target)
        {
            return mid;
        }
        
        if(mid-1>= s && arr[mid-1]==target)
        {
           return mid-1;
        }
       if(mid+1 <= e && arr[mid+1]==target)
        {
          return mid+1;
        }
        if(arr[mid]>target)
        {
            e=mid-2;
        }
        else{
            s=mid+2;
        }
    }
   return -1;
 }
int main()
{
    vector<int> NearlySortedArray = {10, 30, 20, 40, 50, 60, 55, 70, 65, 80};

    int target=50;
   int ans=findIndex(NearlySortedArray,target);
   cout<<"index of target.................in nearlySorted array is :"<<ans;
}