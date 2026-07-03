#include<iostream>
using namespace std;

int main(){
    long long t;
   cin>>t;
    while(t--){
      long long a,b;
      cin>>a>>b;
      long long sum=a+b;
      if((sum%3==0)&& (max(a,b)<=2*min(a,b))){
        cout<<"YES"<<"\n";
      }
      else{
        cout<<"NO"<<"\n";
      }
    }
   return 0;
}