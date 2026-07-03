#include<iostream>
#include<vector>

using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>arr(n);
        if(n==1) cout<<"YES"<<endl;
        bool notSame=false;
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        for(int i=1;i<n;i++){
            if(arr[i]!=arr[i-1]){
                notSame=true;
            }
        }
       if(notSame) cout<<"NO"<<endl;
       else cout<<"YES";
    }
}