#include<iostream>
#include<vector>
using namespace std;
void sortTheArray(vector<int>&v)
{
  for(int i=0;i<v.size()-1;i++)
  {
    int miniIndex=i;
    for(int j=i+1;j<v.size();j++)
    {
        if(v[miniIndex]>v[j])
         miniIndex=j;
    }
    swap(v[i],v[miniIndex]);
  }
}

int main()
{
    vector<int>v={5,7,6,1,8,2};
    sortTheArray(v);
    int n=v.size();
    for(int i=0;i<n;i++)
    {
        cout<<v[i];
    }
}