#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int main(){
    int n;
    cin>>n;
    int total=n*(n+1)/2;
    unordered_map<int,int>ans1,ans2;
    if(total%2==0)
    {
        cout<<"YES"<<'\n';
        int target=total/2;
        int sum=0;
        int k=0;
        for(int i=1;i<=n;i++)
        {
            sum +=i;
            ans1[i]++;
            if(sum>target)
            {
               while(sum!=target)
               {
                sum=sum-k;
                ans1[k]--;
                ans2[k]++;
                k++;
               }
            }
               ans2[i]++;
        }
        cout<<ans1.size()<<"\n";
               for(auto it:ans1)
               {
                   cout<<it.first<<" ";
                 }               
                cout<<ans2.size()<<"\n";
            for(auto it:ans2)
            {
                cout<<it.first<<" ";
            }
            cout<<"\n";
    }
    else{
        cout<<"NO"<<'\n';
    }
}