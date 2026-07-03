// 4
// A
// BB
// CCC
// DDDD


#include<iostream>
using namespace std; 
void print(int r)
{
    int num=1;
     for(int i=0;i<r;i++){
        char ch= 'A'+i;
        for(int j=0;j<=i;j++)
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