#include<iostream>
using namespace std;
// int solve(int a,int b,int c){
//  if(a==0 && b==0 && c==0){
//     return 1;
//  }
//  if(a<0 || b<0 || c<0){
//     return ;
//  }
//  // type 1
//   solve(a-1,b-2,c) || solve (a,b-1,c-3);

//   return 0;
// }
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
    //     // i  feel solution by recursion take and not take
    //   int ans= solve(A,B,C);
    //   if(ans==1){
    //     cout<<"YES";
    //   }
    //   else{
    //     cout<<"NO";
    //   }
    //   return 0;
    if(c%3==0 &&b==(2*a+c/3)){
        cout<<"YES"<<"\n";
    }
    else{
        cout<<"NO"<<"\n";
    }
    return 0;
    }
}