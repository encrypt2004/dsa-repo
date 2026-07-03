// 431


#include<iostream>
using namespace std;
 int printReverse(int n,int ans){
   if(n==0){
    return ans;
   }
   int digit=n%10;
   ans=ans*10+ digit;
   return printReverse(n/10,ans);
    
 }
int main() {
    int n = 134;
    int ans = 0;
    cout << printReverse(n, ans);
    return 0;
}