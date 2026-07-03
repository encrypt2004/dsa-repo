#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;

int main(){ 
    int n;
    cin>>n;
    vector<pair<int,int>>event;
    for(int i=0;i<n;i++){
        int a,b;
        cin>>a>>b;
        event.push_back({a,b});
   
    }
       sort(event.begin(),event.end(),[](auto &a, auto &b){
        return a.second < b.second;   // sort by ending time
    });

    int cnt=0;
   int last_end=0;
    for(auto &it:event){
     if(it.first>=last_end){
        cnt++;
        last_end=it.second;
     }
     
    }
    cout<<cnt;
    return 0;
}