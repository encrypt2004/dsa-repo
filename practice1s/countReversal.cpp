#include<iostream>
#include<stack>
 
 using namespace std;
 int countReverse(string s)
 {
    stack<char>st;

    if(s.size() % 2 !=0)
    {
        return -1;
    }
  int ans =0;
    for(char ch:s)
    {
        if(ch=='{' )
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
    // ahha tk sare possible ko pop kr chuke hai av tk reversal nii kra hai 
    // or stack empty v nii huwa hai
    while(!st.empty())
    {
        char a=st.top(); st.pop();
        char b=st.top(); st.pop();
        if(a==b)
        {
            ans++;
        }
        else{
            ans+=2;
        }
    }
    return ans;
 }

int main()
 {
    string s = "(((((())))))))))))))";
    int ans = countReverse(s);
    cout << ans << endl;
    return 0;
}