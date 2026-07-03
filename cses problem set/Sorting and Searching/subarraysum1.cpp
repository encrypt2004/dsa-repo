#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
           
int main(){
    int n;
    long long x;
    cin >> n >> x;

    vector<long long> arr(n);

    unordered_map<long long,long long> mp;

    long long prefixSum = 0;
    long long cnt = 0;

    mp[0] = 1;

    for(int i = 0; i < n; i++){
        cin >> arr[i];

        prefixSum += arr[i];

        if(mp.find(prefixSum - x) != mp.end()){
            cnt += mp[prefixSum - x];
        }

        mp[prefixSum]++;
    }

    cout << cnt << endl;
}