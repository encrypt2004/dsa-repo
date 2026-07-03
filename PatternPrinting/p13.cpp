// printing a shape 
// 1
// 01
// 101
// 0101
// 10101

    
#include<iostream>
using namespace std; 
void print(int r)
{
     for(int i=0;i<r;i++){
       int stars=i+1;
       for(int j=0;j<stars;j++)
       {
        if(i%2==0)
        {
             if(j%2==0)
         {
            cout<<1;
         }
         else{
            cout<<0;
         }
        }
        else{
                if(j%2==0)
         {
            cout<<0;
         }
         else{
            cout<<1;
         }
        }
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