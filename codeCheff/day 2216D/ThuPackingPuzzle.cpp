// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         vector<long long>tuh;
//         long long len=0;
//      for(int i=0;i<3;i++){
//         cin>>tuh[i];
//      }
//        long long t=tuh[0];
//        long long u=tuh[1];
//        long long h=tuh[2];

//        while(t>0 && u>0 && h>0){
//         len +=7;
//         t--;
//         u--;
//         h--;
//        }
//        if(u==0 && h==0){
//          if(t>=2){
//             len +=t*(3)-1;
//          }
//           else{
//          len +=3;
//        }
//        }
//        if(u==0 && t==0){
//             len +=t*3;
         
//        }
//        if(t==0 && h==0){
//         len +=t*3;
//        }
//        if(t==0 && u>0 && h>0){
//         len +=6;
//            u--;
//            h--;
//        }
//        if(h==0 && u>0 && t>0){
//         len +=4;
//         u--;
//         t--;
//        }
//        if(u==0 && t>0 && h>0){
//         len +=5;
//         t--;
//         h--;
//        }
//           cout<<len<<endl;
//     }
// }


#include<iostream>

using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long t,u,h;
        cin >>t>>h >> u;
        long long len=0;
         long long x=min(t,min(u,h));

         len +=x*7;
          t -=x;
          u -=x;
          h -=x;

          // now taking in pairs 

      
          long long min1=min(u,h);
          len += min1*6;
          u -=min1;
          h -=min1;
   
          long long min3=min(h,t);
          len +=min3*5;
          h -=min3;
          t -=min3;

         long long min2=min(u,t);
          len +=min2*4;
          u -=min2;
          t -=min2;


          len +=t*3;
          len += u* 3;
          len += h* 2;

          cout<<len<<endl;
    }
}