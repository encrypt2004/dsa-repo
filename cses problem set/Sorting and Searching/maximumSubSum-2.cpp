#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,a,b;
    cin>>n>>a>>b;
    vector<int>arr;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int sum=0;
    int maxi=INT_MIN;
    int l=0;
    int r=0;
    while(r<n){
          if(r-l<=b){
               sum +=arr[r];
               maxi=max(maxi,sum);
        if(sum<0){
            l++;
            sum=0;
        }
          }
          else{
            l++;
          }
          r++;
    }
    cout<<maxi;
}