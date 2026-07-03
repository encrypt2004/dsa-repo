#include<iostream>
using namespace std;
int findQuo(int div,int dvs)
{
    int s=0;
    int e=div;
    int ans=0;
    int mid=s+(e-s)/2;
    while(s<=e)
    {
        if(div==dvs*mid)
        {
            return mid;
        }
        else if(div>dvs*mid)
        {  
             ans = mid; 
            s=mid+1;
        }
        else{
            e=mid-1;
        }
        mid=s+(e-s)/2;
    }
    return ans;
}
int main()
{
    int div=40;
    int dvs=12;
   int ans=findQuo(div,dvs);
      cout <<"ans is :"<< ans; 
}

