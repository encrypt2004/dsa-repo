#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int main(){

    int n;
    cin >> n;

    vector<long long> arr(n);

    for(int i=0;i<n;i++){
        cin >> arr[i];
    }

    unordered_map<int,int> mp;

    long long prefixSum = 0;
    long long ans = 0;

    mp[0] = 1;   

    for(int i=0;i<n;i++){

        prefixSum += arr[i];

        long long mod = ((prefixSum % n) + n) % n;

        ans += mp[mod];

        mp[mod]++;
    }

    cout << ans;
}



// #include<iostream>
// #include<vector>
// #include<unordered_map>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     vector<int>arr(n);
//     for(int i=0;i<n;i++){
//        cin>>arr[i];
//     }
//     vector<int>suffixSum(n);
//     suffixSum[0]=arr[0];
//     for(int i=1;i<n;i++){
//         suffixSum[i]=suffixSum[i-1]+arr[i];
//     }

//     unordered_map<int,int>mp;

//     int ans=0;
//     for(auto it:suffixSum){
//        long long mod=((it % n) + n) % n ;
//         ans +=mp[mod];
//         mp[mod]++;
//     }
//    cout<<ans;
// }