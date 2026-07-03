#include <iostream>
#include <set>
#include<vector>
using namespace std;

int main(){
    int n;
    cin >> n;
 vector<int>arr;
 set<int>st;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
  long long ans=0;
    int r=0;
    int l=0;

    while(r<n){
       while(set.count(arr[r])){
         st.erase(arr[l]);
         l++;
       }
    }
   
}