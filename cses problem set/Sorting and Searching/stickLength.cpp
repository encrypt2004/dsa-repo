#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main(){
  int n;
  cin>>n;
  vector<long long>arr(n);
  for(int i=0;i<n;i++){
     cin>>arr[i];
  }
  sort(arr.begin(),arr.end());
  long long median=arr[n/2];
  long long sum=0;
  for(auto &it:arr){
    sum +=abs(it-median);
  }
  cout<<sum;
}