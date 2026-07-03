#include<iostream>
#include<algorithm>
using namespace std;
int maxProfitUsingRecursion(int profit[],int weight[],int capacity,int index,int n)
{
   if(index == n-1)
   {
      if(weight[index] <= capacity)
      {
        return profit[index];
      }
      else return 0;
   }
   int include = profit[index] + maxProfitUsingRecursion(profit,weight,capacity - weight[index] ,index +1,n);
   int exclude= 0 +   maxProfitUsingRecursion(profit,weight,capacity ,index + 1,n);
    return max(include , exclude)
}
int main()
{
    int profit[]={60,100,120};
    int weight[]={10,20,30};
    int capacity=50;
    int index=0;
    int n=3;
    
    return maxProfitUsingRecursion(profit, weight ,capacity,index,n);
}