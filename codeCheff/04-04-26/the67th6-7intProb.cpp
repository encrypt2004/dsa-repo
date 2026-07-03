#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    
    while(t--){
        vector<int>arr(7);
        int sum2=0;
      for(int i=0;i<7;i++){
        cin>>arr[i];
      }
      sort(arr.begin(),arr.end());
       for(int i=0;i<6;i++){
        sum2 +=arr[i];
       }
       cout<<arr[6]-sum2<<endl;
    }
    return 0;
}