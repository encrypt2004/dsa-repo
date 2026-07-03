// 4321
//solve by backTracking



#include<iostream>
using namespace std;
 void printPattern(int i,int n){
    if(i>n) return;
    printPattern(i+1,n);
    cout<<i;
 }
int main()
{
  int i=1,n=4;
  printPattern(i,n);
  return 0;
}