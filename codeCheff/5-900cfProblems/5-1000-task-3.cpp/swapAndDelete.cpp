#include<iostream>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    string s;
    cin>>s;
    int c1=0;
    int c0=0;
    int n=s.size();
    for(int i=0;i<n;i++){
        if(s[i]=='0'){
            c0++;
        }else{
            c1++;
        }
    }
    string t;
    int cnt=0;
    for(int i=0;i<n;i++){
        if(s[i]=='0' && c1>0){
            cnt++;
            c1--;
        }
        else if(s[i]=='1' && c0>0){
          cnt++;
          c0--;
        }
        else{
            break;
        }
    }
     cout<<n-cnt<<endl;
}
}