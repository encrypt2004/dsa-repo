#include<iostream>
#include<conio.h>
#include<vector>
using namespace std;

   void  mergeFun(vector<int>& nums,int low, int High)
   {
      vector<int>temp;
      int mid=(low +High)/2;
        int left=low;
        int right=mid+1;
       while(left <=mid && right <= High )
       {
           if(nums[left]<=nums[right])
           {
            temp.push_back(nums[left]);
             left++;
           }
           else{
            temp.push_back(nums[right]);
             right++;
           }
       }
       while(left<=mid)
       {
         temp.push_back(nums[low]);
             left++;
       }
       while(right<=High)
       {
        temp.push_back(nums[right]);
             right++;
       }
       //this we are doing to put back sorted elements back into arr
       for(int i=low;i<right;i++)
       {
          nums[i]=temp[i-low];
       }
   }
   void sf(vector<int>& nums, int low, int high)
   {
     if(low>=high) return;
     int mid=(low + high)/2;
       sf(nums,0,mid);
       sf(nums,mid+1,high);
       mergeFun(nums,low,high);
   }

    int main()
    {
        vector<int> nums = {4, 7, 3, 6, 7, 9, 1};
       int n = nums.size();   
         sf(nums,0,n-1);
         for(int  i=0;i<n;i++)
         {
            cout<<nums[i]<<" "; 
         }
    }

