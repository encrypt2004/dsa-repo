#include<iostream>
#include<stack>
using namespace std;
bool checkValid(string s)
{
      stack<char>st;
  
      
        for(int i=0;i<s.size();i++)
        {
            char ch=s[i];
            if(ch=='(' || ch=='+' || ch=='-' || ch=='*' || ch=='/')
            {
                st.push(ch);
            }
            else if(ch==')'){
                   int count=0;
            while(!st.empty() && st.top()!='(')
            {
                char temp=st.top();
                if(temp=='+' || temp=='-' || temp=='*' ||temp=='/')
                {
                    count ++;
                }
                st.pop();
            }
            st.pop();
     
        if(count == 0)
        {
            return true;
        }
       
        }
    }
    // agr me aaha tk pahucha hu iska mtlb mujhe bich bich me kai sare operat0r mile honge
    return false;
}
int main()
{
    string s="((a+b)*c+(a/b))";
    bool ans=checkValid(s);
    if(!ans)
    {
        cout<<"redundant bracket is present"<<endl;
    }
    else
    {
        cout<<"redundant bracket is not present"<<endl;
    }
} 
