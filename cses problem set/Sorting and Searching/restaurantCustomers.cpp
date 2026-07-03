#include<iostream>
#include<vector>
#include <algorithm>
#include<unordered_map>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<pair<int,int>>event;
    for(int i=0;i<n;i++){
        int a,b;
        cin>>a>>b;
      event.push_back({a,1});;//arrival
      event.push_back({b,-1});// leaving

    }
    sort(event.begin(),event.end());
    int curr=0;
    int maxi=0;
    for(auto it:event){
      curr=curr + it.second;
      maxi=max(maxi,curr);
    }
    cout<<maxi;
    return 0;
}



// #include<i
// iostream>
// #include<vector>
// #include <algorithm>
// #include<unordered_map>
// using namespace std;
//  void findMaxCus(int a, int b,unordered_map<int,int>&freq){
//     int maxi=0;
//     for(int i=a;i<=b;i++){
//         freq[i]++;
//     }
//     for(auto it:freq){
//         maxi=max(maxi,it.second);
//     }
//     cout<<maxi;
//  }

// int main(){
//     int n;
//     cin>>n;
//     unordered_map<int,int>freq;
//     for(int i=0;i<n;i++){
//         int a,b;
//         cin>>a>>b;
//         findMaxCus(a,b,freq);
//     }
//     return 0;
// }