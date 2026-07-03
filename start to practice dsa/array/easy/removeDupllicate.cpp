#include<iostream>
using namespace std;
#include<vector>
int  removeDuplicate(vector<int>v){
    int j=0;
    for(int i=1;i<v.size();i++ )
    {
        if(v[i]!=v[j])
        {
            v[j+1]=v[i];
            j++;
        }
    }
    return j+1;
}
int main()
{
  vector<int>v={1,2,1,2,6,9,8,3,4,5,6,7};
  int ans= removeDuplicate(v);
  cout<<ans;
    return true;
}