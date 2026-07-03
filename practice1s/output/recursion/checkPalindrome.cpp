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
    cout << "enter a number: ";
    int n;
    cin >> n;

    int duplicate = n;
    int ans = 0;
    int output = printReverse(n, ans);
    cout << "Reversed number: " << output << endl;

    if (output == duplicate)
        cout << "It's a palindrome";
    else
        cout << "Not a palindrome";

    return 0;
}