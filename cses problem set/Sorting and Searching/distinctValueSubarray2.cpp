#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int main(){
      int n, k;
    cin >> n >> k;

    vector<long long> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    int l=0;
    int r=0;
    long long ans=0;
    unordered_map<int,int>freq;
    while(r<n){
       freq[arr[r]]++;

       while(freq.size()>k){
        freq[arr[l]]--;
         if(freq[arr[l]]==0){
        freq.erase(arr[l]);
       }
           l++;
       }
      ans +=r-l+1;
      r++;
    }
    cout<<ans;
}