#include<iostream>
#include<vector>
using namespace std;
 int solveUsingRecursion(int n,int k)
 {
    if(n==1) return k;
    if(n==2)  return (k+k*(k-1));
    
  int  ans= (solveUsingRecursion(n-1, k, dp) + solveUsingRecursion(n-2, k, dp))*(k-1);
    return ans;
 }
int solveUsingTebu(int n,int k)
{
     if(n==1)
     {
        return k;
     }
     if(n==2) return (k+(k-1)*k);
     if(dp[n]!=-1) return dp[n];

     for(int i=3;i<=n ;i++)
     {
        dp[i]=(dp[i-1] +dp[i-2])*(k-1);
     }
}
  vector<int>dp solveUsingMemo(int n,int k, vector<int>dp)
  {
        
    if(n==1) return k;
    if(n==2)  return (k+k*(k-1));
    if(dp[n]!=-1)
    {
        return dp[n];
    }
   dp[n]= (solveUsingMemo(n,k, dp[n-1]) + solveUsingMemo(n,k,dp[n-2]))*(k-1);
    return dp[n];
  }


int main()
{
  int n=3;
    vector<int>dp(n,-1);
    int k=2;
    int ans=solveUsingRecursion(n,k);
   return solveUsingMemo(n,k ,dp);
   solveUsingTebu(n, k);
}
