#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    int n,k;
    cin>>n>>k;
     vector<long long> a(n);

        for(auto &x:a)
            cin>>x;

    sort(a.begin(),a.end());

        int curr=1;
        int best=1;

        for(int i=1;i<n;i++){
            if(a[i]-a[i-1]<=k)
                curr++;
            else
                curr=1;
            best=max(best,curr);
        }
      cout<<n-best<<"\n";
  }
}