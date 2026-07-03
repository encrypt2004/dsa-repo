// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int main(){
//   long long n;
//   cin>>n;
//   int cnt=1;
//   vector<pair<int,int>>arr;
// for(int i=0;i<n;i++){
//     int x;
//     cin>>x;
//     arr.push_back({x,i});
// }
// sort(arr.begin(),arr.end());
// for(int i=1;i<n;i++){
//    int a=arr[i].second;
//       int b=arr[i-1].second;
//       if(a>=b){
//         cnt++;
//       }
// }
// cout<<cnt;
// return 0;
// }


#include <iostream>
#include <vector>
#include <set>
using namespace std;
int main(){
  int n;
  cin>>n;
  multiset<int>tower;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
     auto it = tower.upper_bound(x);
    if(it!=tower.end()){  // bhai aaha pe smaller element replace krenge just greater element se
        tower.erase(it);
    }
    tower.insert(x);
  }
  cout<<tower.size();
}