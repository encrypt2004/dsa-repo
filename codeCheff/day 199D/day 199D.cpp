// #include <bits/stdc++.h>
#include<iostream>
#include<vector>
#include <algorithm> 
using namespace std;

int main() {
	// your code goes here
  int n;
  cin>>n;
  while(n--)
  {
     int fri,alice;
     
     cin>>fri>>alice;
     vector<int>ans(fri);
      for(int i=0;i<fri;i++)
      {
        cin>>ans[i];
    
      }
      for(int i=0;i<fri;i++)
      {
         if(alice==fri[i] )
          while(alice +1 !=fri[i])
          {
            alice +=1;
          }
          if(alice !=fri[i])
          cout<<alice;
               
           int minVal = *std::min_element(ans.begin(), ans.end());
          if(alice<=minVal)
          {
              alice +=1;
              while(alice !=fri[i++])
              {
                  if(alice !=fri[i])
                  cout<<alice;
                 
              }
              
          }
      }
     
      
  }
}