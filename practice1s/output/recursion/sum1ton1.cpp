// 1234


#include<iostream>
using namespace std;
 int printPattern(int n){
   if(n==0){
    return 0;
   }
   return n + printPattern(n-1);
    
 }
int main()
{
  int n=7;
cout<< printPattern(n);
  return 0;
}