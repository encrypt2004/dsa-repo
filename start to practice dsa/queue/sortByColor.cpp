#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
//  int sortVector(vector<int>&v)
//  {
//     sort(v.begin(),v.end());

//    for (int i=0;i<v.size();i++)
//    {
//     cout<<v[i]<<" ";
//  }
// }


int sortVector(vector<int>&v)
{
    int start=0;
    int end=v.size()-1;
    while(start<end)
    {
        if(v[start]==0)
        {
            start++;
        }
        else if(v[end]==2)
        {
            end--;
        }
        else{
            swap(v[start],v[end]);
            start++;
            end--;
        }
    }
}
int main()
{
 vector<int>v={0,2,0,1,2,1};
 sortVector(v)   ;
}