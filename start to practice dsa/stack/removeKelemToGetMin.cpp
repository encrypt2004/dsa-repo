#include<iostream>
#include<vector>
#include<stack>
using namespace std;
 vector<int> giveMinNum(string s, int k)
  {
    stack<int>st;
    for(int i=0;i<s.size();i++)
    {
        int elem=s[i] -'0';
        st.push(elem); 
        while(!st.empty() && st.top()>elem && k>0)
        {
            st.pop();
            k--;
        }
        st.push(elem);
    }
    // If still need to remove digits and loop is over
  while (! st.empty()  && k>0)
    {
        st.pop();
            k--;
    }
    vector<int>ans(st.size());
    
    for(int i=st.size()-1;i>=0;i--)
    {
        ans[i]=st.top();
        st.pop();
    }
    return ans;
  }
int main(){
     string s ="432219";
     int k=3;
     vector<int>ans;
     ans= giveMinNum(s, k);
     for(int i=0;i<ans.size();i++)
     {
    cout << ans[i];
    }
    cout << endl;

    return 0;
}