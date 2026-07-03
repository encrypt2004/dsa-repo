#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
         long long low = 0, high = 1e9;
        long long ans = -1;
        while(low<=high){
             long long mid= (low + high)/2;
             if((mid+1)*(mid+1)>=n){
                ans=mid;
                high=mid-1;
             }
             else low=mid+1;
        }
        cout<<ans<<endl;
    }
}