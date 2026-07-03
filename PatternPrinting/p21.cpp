// 5
// E
// DE
// CDE
// BCDE
// ABCDE

#include<iostream>
using namespace std; 
void print(int r)
{  
     for(int i=0;i<r;i++){
         for(char ch='E'-i;ch<='E';ch++)
       {
           cout<<ch;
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