#include<iostream>
#include<vector>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    int n,k;
    cin>>n>>k;
    bool ok=false;
    for(int i=0;i<n;i++){
        int x;
       cin>>x;
         if(x==k) ok=true;
    }
     cout<<(ok?"YES":"NO")<<endl;
  return 0;
}
}