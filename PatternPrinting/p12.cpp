// printing a shape 
    //      *
    //      **
    //      ***
    //      **
    //      *


    
#include<iostream>
using namespace std; 
void print(int r)
{
     for(int i=0;i<r*2-1;i++){
        int stars;
    if(i<r){
         stars=i+1;
    }
   else{
       stars=2*r-i-1;
   }
        for(int i=0;i<stars;i++)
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