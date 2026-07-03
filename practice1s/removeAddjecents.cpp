#include<iostream>
#include<stack>

using namespace std;
string removeDuplicate(string str)
{
    stack<char>st;
    for(auto ch:str)
    {
        if(!st.empty() && st.top()==ch)
        {
            st.pop();
        }
        else{
            st.push(ch);
        }
    }
    // till now i have removed a duplicate its a time to return the rest of string
    string ans;
    while(!st.empty())
    {
        ans+=st.top();
        st.pop();
    }
    return ans;
}
int main()
{
    string str="abccddbpqabba";
    string ans=removeDuplicate(str);
   // for(auto ch:ans)
    cout<<ans;
}