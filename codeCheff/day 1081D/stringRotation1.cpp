// #include <bits/stdc++.h>
#include<iostream>
using namespace std;
int countBlock(string &s)
{
    int blocks=1;
    for(int i=1;i<s.size();i++)
    {
        if(s[i]!=s[i-1])
        {
            blocks++;
        }
    }
    return blocks;
}
int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        string s;
        int n;
        cin>>n>>s;
        int maxLen=0;
       int block=countBlock(s);
         for (int k = 0; k < s.size(); k++)
    {
          if(s[0]!=s[n-1])
          {
            block++;
          }
    }
      cout<<block<<"\n";
    }
    return 0;
    }