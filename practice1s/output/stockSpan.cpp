#include<iostream>
#include<stack>
using namespace std;

void stockSpan(stack<pair<int,int>>&st) // here 1 is value and 2nd is span
{
  stack<pair<int,int>>ans;
  while(!st.empty())
  {
 int span=1;
 
 int Val = st.top().first; 

    while(!ans.empty() && ans.top().first<= val)
    {
        span+=ans.top().second;
        ans.pop();
    }
         ans.push({Val, span});
         ans.pop();
}
while(!ans.empty())
{
    cout<<"value:"<<ans.top().first<<"  span:"<<ans.top().second;
    ans.pop();
}
  }
int main() {
    stack<pair<int, int>> st;

    // Push sample stock values and initialize their spans as 1
    st.push({100, 1});
    st.push({80, 1});
    st.push({60, 1});
    st.push({70, 1});
    st.push({60, 1});
    st.push({75, 1});

    // Compute the stock spans
    stockSpan(st);

    return 0;
}