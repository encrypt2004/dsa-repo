#include<iostream>
#include<vector>
#include<stack>
using namespace std;
 vector<int>findAns(int arr[], vector<int>ans, int size)
 {
    stack<int>st;
    st.push(-1);
    // ahha pe left to right chalenge 
    for(int i=0;i<size-1;i++)
    {
        int curr=arr[i];
        while(curr<=st.top())
        {
            st.pop();
        }
        ans[i]=st.top();
        st.push(curr);
    }
    return ans;
 }
int main(){
     int arr[5]={3,4,5,6,4};
     int size=5;
    vector<int>ans(size);
    ans= findAns(arr,ans,5);
     for(int i=0;i<ans.size();i++)
     {
        cout<<ans[i]<<" ";
     }
}