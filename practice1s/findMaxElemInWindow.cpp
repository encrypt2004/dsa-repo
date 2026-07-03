#include<iostream>
#include<deque>
#inlcude<vector>
using namespace std;
int findMaxElemInWindow(vector<int>&nums, int k)
{
    // manging first window.....
    deque<int>dq;
   for(int i=0;i<k;i++)
   {
      while(!dq.empty() && arr[i]>=arr[dq.rear()])
      {
        dq.pop_back();
        dq.push_back(i);
      }
      
   }
   for(int i=k;i<n;i++)
   {
    cout<<arr[dq.front()]<<" ";
    while(!dq.empty() && i-dq.front()>=k)
    {
        dq.pop_front();
    }
    // remove all smaller element than currently
    while(!dq.empty()&& arr[i]>=arr[dq.rear()])
    {
        dq.pop_back();
        dq.push_back(i);
        
        cout<<arr[dq.front()];
    }
   }
   //
}
int main()
{
vector<int>nums={};
findMaxElemInWindow(nums,k)
}