// 4
// A
// AB
// ABC
// ABCD


#include<iostream>
using namespace std; 
void print(int r)
{
    int num=1;
     for(int i=0;i<r;i++){
        for(char ch='A';ch<='A'+i;ch++){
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