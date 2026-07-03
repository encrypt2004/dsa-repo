#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int main(){
   int n;
   int k;
   cin>>n>>k;
   int cnt=0;
   vector<int>arr(n),prefix(n);
   unordered_map<int,int>mp;

   for(int i=0;i<n;i++){
    cin>>arr[i];
   }
    //   prefix=arr; no need of this 
   prefix[0]=arr[0];
   for(int i=1;i<n;i++){
       prefix[i]=prefix[i-1]+arr[i];
   }
   for(int i=0;i<n;i++){
    if(prefix[i]==k){
          cnt++;
       }
       int val=prefix[i]-k;
   if(mp.find(val)!=mp.end()){
    cnt +=mp[val];
   }
   mp[prefix[i]]++;
}
cout<<cnt;
}