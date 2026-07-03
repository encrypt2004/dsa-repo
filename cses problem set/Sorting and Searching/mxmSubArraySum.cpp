#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
   
    vector<long long> arr(n);

    for(int i=0;i<n;i++){
        cin >> arr[i];
    }

    long long sum = 0;
    long long maxi = arr[0];
  int j=0;
    while(j<n){
        sum +=arr[j];
        maxi=max(maxi,sum); // first update
        if(sum<0){
            sum =0;  // then reset
        }
        
            j++;
        
    }
    cout<<maxi;
    return 0;
}