#include<iostream>
#include<vector>
using namespace std;
int main(){
    long long n;
    cin>>n;
    long long total=n*(n+1)/2;
    vector<long long>set1,set2;
    if(total%2==0)
    {
        cout<<"YES"<<'\n';
        long long target=total/2;
        for(long long i=n;i>=1;i--)
        {
            if(target>=i){
                set1.push_back(i);
                target=target-i;
            }else{
                set2.push_back(i);
            }
        }
        cout<<set1.size()<<"\n";
    for(auto it:set1)
    {
        cout<<it<<" ";
    }
    cout<<endl;
    cout<<set2.size()<<"\n";
    for(auto it:set2)
    {
        cout<<it<<" ";
    }
    }
    else{
        cout<<"NO"<<'\n';
    }
     
}