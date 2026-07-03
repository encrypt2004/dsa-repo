// 1234


#include<iostream>
using namespace std;
 void printPattern(int i,int sum){
    if(i<1){
      cout<<sum;
      return;
    }
    printPattern(i-1,sum+i);
    
 }
int main()
{
  int i=5,sum=0;
  printPattern(i,sum);
  return 0;
}