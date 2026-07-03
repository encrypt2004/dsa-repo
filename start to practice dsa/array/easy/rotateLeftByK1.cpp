#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void rotate(vector<int>& v, int k) {
    k %= v.size(); // Handle k > v.size()
    reverse(v.begin(), v.end());
    reverse(v.begin(), v.begin() + k);
    reverse(v.begin() + k, v.end());
    for(int i=0;i<v.size();i++)
{
    cout<<v[i];
}
}


int main()
{
    vector<int>v={1,2,3,4,5,6,7};
    int k=3;
    rotate(v,3);
}