// 4
// ********
// ***  ***
// **    **
// *      *


#include<iostream>
using namespace std; 
void print(int r)
{
    int num=1;
     for(int i=0;i<r;i++){
         // first print star
         for(int j=0;j<r-i;j++)
         {
            cout<<"*";
         }
         for(int j=0;j<2*i;j++)
         {
            cout<<" ";
         }
         for(int j=0;j<r-i;j++)
         {
            cout<<"*";
         }
      cout<<endl;
    }
}
int main(){
   int t;
   cout<<"Enter number of test cases: ";
   cin>>t;
   for(int i=0;i<t;i++){
     int r;
     cin>>r;
     print(r);
   }
    return 0;
}