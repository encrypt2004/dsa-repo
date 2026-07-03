// #include<iostream>
// #include<vector>
// using namespace std;
// int bs(vector<int>v,int s,int e,int x)
// {
//     while(s<=e)
//     {
//       int mid=(s+e)/2;
//       if(v[mid]==x)
//       {
//          return mid;
//       }
//       else if(v[mid]<x)
//       {
//          s=mid+1;
//       }
//       else{
//         e=mid-1;
//       }
//     }
//     return -1;
// }
//  int findIndex(vector<int>v , int tar)
//  {
//     if (v.empty()) return -1;
//     if (v[0] == tar) return 0;

//     int i=1;
//     while(i)
//     {
//         i = i*2;
//         if(v[i]>tar)
//         {
//             break;
//         }
      
//             int s=i/2;
//             int e=s;
//            return bs(v,s,e,tar);
        
//     }
//  }
// int main()
// {
//     vector<int> v;
//     for (int i = 1; i <= 1000; i += 3) {  // sorted increasing values
//         v.push_back(i);
//     }
//     int tar=40;
//     int ans=findIndex(v,tar);
//     cout<<"target index is"<<ans;
// }




#include<iostream>
#include<vector>
using namespace std;
int bs(vector<int>v,int s,int e,int x)
{
    while(s<=e)
    {
      int mid=(s+e)/2;
      if(v[mid]==x)
      {
         return mid;
      }
      else if(v[mid]<x)
      {
         s=mid+1;
      }
      else{
        e=mid-1;
      }
    }
    return -1;
}
 int findIndex(vector<int>v , int tar)
 {
    if (v.empty()) return -1;
    if (v[0] == tar) return 0;

    int i;
    int j=1;;
    while(i)
    {
        i=j;
        j = j*2;
        if(v[j]>tar)
        {
            break;
        }
      
            int s=i;
            int e=j;
           return bs(v,s,e,tar);
        
    }
 }
int main()
{
    vector<int> v;
    for (int i = 1; i <= 1000; i += 3) {  // sorted increasing values
        v.push_back(i);
    }
    int tar=40;
    int ans=findIndex(v,tar);
    cout<<"target index is"<<ans;
}