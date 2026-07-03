#include<iostream>
#include<vector>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    int n,k;
    cin>>n>>k;
    int prod=1;
     int e_cnt=0;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
      cin>>arr[i];   
    if(arr[i]%2==0) e_cnt++;
    }
    int d=k-1;
    for(int i=0;i<n;i++){
        if(arr[i]%k==0){
            d = 0;
        }
        else{
             d=min(d,k-arr[i]%k);
        }
    }
    if(k!=4) cout<<d<<endl;
    else {
        if(e_cnt>=2) cout<<0<<endl;
        else if(e_cnt==1){
            cout<<min(1,d)<<endl;
        }
        else{
            cout<<min(2,d)<<endl;
        }
    }
}
return 0;
}


