#include<iostream>
using namespace std;

int findRoot(int n)
{
    float s=0;
    float e= n/2;
    float ans=0;
    float mid=s+(e-s)/2;
    while(s<=e)
    {
        if(mid*mid<n)
        {
                      s=mid+1;
        }
        else if(mid*mid==n)
        {
              return ans=mid;
        }
        else 
        {
            e=mid-1;
        }
        mid=s+(e-s)/2;
    }
    return ans;
}
int main()
{
    int n=68;
   int ans= findRoot(n);
   cout<<ans; 
   return 0;
}