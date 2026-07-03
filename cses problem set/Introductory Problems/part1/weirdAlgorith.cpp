#include<iostream>
#include<vector>
using namespace std;
void sereis(long long n, vector<long long>& ans)
{
   if(n==1)  {
    ans.push_back(n);
   return ;
}
  ans.push_back(n);
    if(n%2==0){
    return  sereis(n/2,ans);
      
    }else{
      return sereis(n*3+1,ans);
    }
}
int main(){
    long long n;
    cin>>n;
    vector<long long>ans;

    sereis(n,ans);
    for(auto it:ans)
    {
        cout<<it<<" ";
    }
    return 0;
}


// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     long long n;
//     cin>>n;
//     vector<int>ans;
//    while(true)
//    {
//     if(n==1) break;
//       if(n%2==0)
//       {
//         ans.push_back(n/2);
//       }
//       else{
//         ans.push_back(n*3+1);
//       }
//    }
//    for(auto it:ans)
//    {
//     cout<<it<<" ";
//    }
//     return 0;
// }
