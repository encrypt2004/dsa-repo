 // there are n pipelines and k connectors and  and total pipelines will be 
 // 1 + 2 + 3 +......k sum them as reducing each element by 1 
//  1 + 1 +2 +3 +..........k-1;

// #include <bits/stdc++.h>

#include<iostream>
using namespace std;

int main() {
    long long n, k;
    cin >> n >> k;

    if(n == 1) {
        cout << 0 << endl;
        return 0;
    }

    long long need = n - 1;

    long long maxSum = (k - 1) * k / 2;

    if(need > maxSum) {
        cout << -1 << endl;
        return 0;
    }

    long long low = 1, high = k - 1;
    long long ans = k - 1;

    while(low <= high) {
        long long mid = (low + high) / 2;

        long long sum = mid * (2 * k - mid - 1) / 2;

        if(sum >= need) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    cout << ans << endl;
}