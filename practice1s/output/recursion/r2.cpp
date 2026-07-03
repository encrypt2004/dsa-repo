// 4321

#include<iostream>
using namespace std;
 void printPattern(int i,int n){
    if(i<1) return;
     cout<<i;
    printPattern(i-1,n);
 }
int main()
{
  int i=4,n=4;
  printPattern(i,n);
  return 0;
}