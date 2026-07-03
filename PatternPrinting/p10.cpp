// printing a diamond shape 
    //      *
    //     ***
    //    *****
    //     ***
    //      *


    
#include<iostream>
using namespace std; 
void print(int r)
{
     for(int i=0;i<r*2-1;i++){
    if(i<=r){
        for(int j=0;j<r;j++){
           if(j<r-i-1)
           {
            cout<<" ";
           }
           else {
               cout<<"*";
           }
        }
        for(int j=0;j<i;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
        // space
        else{
        int k=0;
            for(int j=0;j<2*r-k;j++)
            {
              if(j<=k)
              {
                 cout<<" ";
              }else{
                cout<<"*";
              }
               k++;
            }
           
            cout<<endl;
         }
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