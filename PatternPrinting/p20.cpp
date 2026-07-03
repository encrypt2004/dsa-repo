// 4
//    A   
//   ABC
//  ABCDC
// ABCDEDC


#include<iostream>
using namespace std; 
void print(int r)
{  
     for(int i=0;i<r;i++){
         // space
         for(int j=0;j<r-i-1;j++)
         {
            cout<<" ";
         }
         //character
         int breakPoint=(2*i+1)/2;
         char ch='A';
         for(int j=0;j<2*i+1;j++)
         {
             cout<<ch;
            if(j<=breakPoint) ch++;
            else ch--;
           
         }
         //space
          for(int j=0;j<r-i-1;j++)
         {
            cout<<" ";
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