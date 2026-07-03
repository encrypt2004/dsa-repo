#include<iostream>
#include<vector>
#include<stack>
using namespace std;
 vector<int>findAns(int arr[], vector<int>ans, int size)
 {
    stack<int>st;
    st.push(-1);
    for(int i=size-1;i>=0;i--)
    {
        int curr=arr[i];
       while(st.top() != -1 && curr<=st.top())
       {
          st.pop();
       }
       ans[i]=st.top();
         st.push(curr);
    }
    return ans;
 }
int main(){
     int arr[5]={8,4,6,2,3};
     int size=5;
    vector<int>ans(size);
    ans= findAns(arr,ans,5);
     for(int i=0;i<ans.size();i++)
     {
        cout<<ans[i]<<" ";
     }
}