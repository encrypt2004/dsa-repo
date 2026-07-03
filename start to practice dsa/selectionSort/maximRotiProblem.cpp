#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
bool ifPossible(vector<int>cooksRanks, int mid,int k)
{
   int currP=0;
   for(int i=0;i<cooksRanks.size();i++)
   {
      int R=cooksRanks[i],j=1;
      int timeTaken=0;
      while(true)
      {
        if(timeTaken+ j*R <=mid {
            j++;
        }
    else{
        break;
    })
      }
      if(currp>=nP)
      {
        return true;
      }
   }
   return false;
}
int minTimeToCompleteOrder(vector<int>cooksRanks,int mid,int nP)
{
    int s=0;
    int highestRank=*std::max_element(cooksRanks.begin(), cooksRanks.end());
    int e=highestRank*((nP+1)*nP/2);
    int mid=(s+e)/2;
    int ans=-1;
    while(s<=e)
    {
       if(ifPossible(cooksRanks,mid,nP))
        {
            ans=mid;
            e=mid-1;
        }
        else
        {
            s=mid+1;
        }
    }
    return ans;
}
int main()
{
   
    int T;//TEST CASES
    cin>>T;
  
    while(T--)
    {
        int nP,nC;
        cin>>nP>>nC;
        vector<int>cooksRanks;
        while(nC--)
        {
           int R; cin>>R; 
           cooksRanks.push_back(R);
        }
        cout<<minTimeToCompleteOrder(cooksRanks,nP)<<endl;
    } 
    int k=10;
  
}