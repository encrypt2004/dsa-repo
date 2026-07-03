#include<iostream>
#include<vector>
#include<queue> 
using namespace std;
void solveProb(int cap,vector<int>weight,vector<int>val,int n)
{
    vector<float>VWratio;
    int totalVal=0;
     for(int i=0;i<n;i++)
     {
        float ratio=((val[i]*1.0)/weight[i]);
        VWratio.push_back(ratio);
     }
  priority_queue<pair<int,pair<int,int>>> maxi;

  for(int i=0;i<n;i++)
  {
     maxi.push({VWratio[i],{val[i],weight[i]}});   
  }
    // max heap is ready
 while(cap !=0 && !maxi.empty()){
      auto front= maxi.top();
      float ratio=front.first;
      int value=front.second.first;
      int wt=front.second.second;
      maxi.pop();
      if(cap>=wt)
      {
        totalVal +=value;
        cap = cap-wt;
      }
      else{
        // fractional insert hoga
        totalVal 

      }


 }
}
int main()
{
    int capacity=50;
    vector<int>weight={10,20,30};
    vector<int>val={60,100,120};
    int n=3;
    solveProb(capacity,weight,val,n);
}