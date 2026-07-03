#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
  int bs(vector<int>v,int s,int e,int tar)
  {
    int mid=(s+e)/2;
    int ans=-1;
    while(s<=e){
        if(v[mid]<tar)
        {
           s=mid+1;
        }
        else if(v[mid]>tar)
        {
            e=mid-1;
        }
        else{
            ans=mid;
        }
        mid=(s+e)/2;
    }
    return ans;
  }
int findIndex(vector<int>v,int tar)
{
    int start=1;
    int end=v.size()-1;
   
    while(start<=end && v[start]<=tar)
    {
        start=start*2;
    }
    int s=start/2;
    int e= min(end,start);
    return bs(v,s,end,tar);
}
int main() {
    // Added more numbers to the vector
    vector<int> v = {5, 12, 18, 25, 33, 41, 57, 63, 70, 88, 99};
    int tar = 57;

    int index = findIndex(v, tar);
    cout << "Target index is: " << index << endl;

    return 0;
}