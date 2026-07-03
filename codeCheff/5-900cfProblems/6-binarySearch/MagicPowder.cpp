// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//      int n;
//     long long k;
//     cin >> n >> k;

//     vector<long long> req(n), has(n);

//     for(int i=0;i<n;i++){
//         cin>>req[i];
//     }
//     for(int i=0;i<n;i++){
//         cin>>has[i];
//     }
  
//     long long low = 0, high = 1e9, ans = 0;
//     while(low<=high){
//         int mid=low+(high-low)/2;
//           long long total=0;
//            for(int i=0;i<n;i++){
//             long long required = mid * req[i];

//             if(required > has[i]){
//                 total += (required - has[i]);
//             }
//             if(total>k) break;
//         }
//         if(total<=k){
//             ans=mid;
//             low=mid+1;
//         }
//         else {
//             high=mid-1;
//         }
//         cout<<ans<<endl;
//    }
// }


#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    long long k;
    cin >> n >> k;

    vector<long long> req(n), has(n);

    for(int i = 0; i < n; i++) cin >> req[i];
    for(int i = 0; i < n; i++) cin >> has[i];

    long long low = 0, high = 2e9, ans = 0;

    while(low <= high){
        long long mid = low + (high - low) / 2;

        long long total = 0;

        for(int i = 0; i < n; i++){
            long long required = mid * req[i];

            if(required > has[i]){
                total += (required - has[i]);
            }

            if(total > k) break;
        }

        if(total <= k){
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    cout << ans << endl;
}