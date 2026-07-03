#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
void solve(int i, vector<long long>& arr, long long sum, vector<long long>& s){
    if(i == arr.size()){
        s.push_back(sum);
        return;
    }
    solve(i+1, arr, sum + arr[i], s);
    solve(i+1, arr, sum, s);
}

int main(){
  int n;
  cin>>n;
  int total=0;
vector<long long>s(n);
 vector<long long>arr(n);
 for(int i=0;i<n;i++){
    cin>>arr[i];
    total+=arr[i];
 }
 int i=0;
 int sum=0;
solve(i,arr,sum,s);
sort(s.begin(),s.end());
   for(int i=1;i<=total;i++){
     if(!binary_search(s.begin(),s.end(),i)){
        cout<<i;
        break;
     }
   }
  return 0;
}