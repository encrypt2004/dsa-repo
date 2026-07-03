#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>num;
        for(int i=0;i<n;i++)
        {
            int x;
            cin>>x;
            num.push_back(x);
        }
        {
            if(num[0]==1)
            {
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
    }
}