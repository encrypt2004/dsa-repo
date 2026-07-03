//#include <bits/stdc++.h>
#include<iostream>
#include<stack>
using namespace std;
 int  countMinReversals(string s)
 {
    int ans=0;
    stack<char>st;
    for(int i=0;i<s.size();i++)
    {
       char ch=s[i];
      if(ch=='{')
      {
         st.push(ch);
      }
      else{
        if(!st.empty() && st.top()=='{')
        {
            st.pop();
        }
        else{
            st.push(ch);
        }
      }
      
    }
    while(!st.empty())
    {
       char a=st.top(); st.pop();
    char b=st.top();st.pop();
    if(a==b) ans +=1;
    else{
        ans +=2;
    }
    }
   
    return ans;
 }
int main()
{
    string expr = "}{{}}{{{";
    if(expr.size() & 1){
        return -1;
    }
    cout <<"ans is: "<< countMinReversals(expr);
    return 0;
}