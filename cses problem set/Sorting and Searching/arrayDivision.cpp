#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;

bool divisionPossible(vector<long long>arr ,int k,long long maxSum){
   long long currSum=0;
   int subArrcnt=1;
    for(auto x:arr){
    long long total = currSum + x;
      if(total>maxSum){
        subArrcnt++;
        currSum=x;
        if(subArrcnt>k){
            return false;
        }
      }
      else{
        currSum +=x;
      }
    }
      return true;
}

int main(){
   int n;
   int k;
   cin>>n>>k;
 vector<long long> arr(n);
   long long sum=0;
   for(int i=0;i<n;i++)
   {
     cin>>arr[i];
     sum +=arr[i];
   }
   long long left = *max_element(arr.begin(), arr.end());
long long right = sum;
long long result = 0;
   while(left<=right){
    long long mid = left + (right - left) / 2;
     if(divisionPossible(arr,k,mid)){
        result =mid;
        right=mid-1;
     }
     else{
        left=mid+1;
     }
   }
   cout << result;
}