#include<iostream>
using namespace std;
#include<vector>
int main()
{
    vector<int>v={1,2,3,4,5,6,7};
    for(int i=1;i<=v.size();i++)
    {
        if(v[i]>=v[i-1])
        {
           cout<<"array is osrted"<<endl;
        }
        else{
            return false;
        }
    }
    return true;
}