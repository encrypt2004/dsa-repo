// #include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n, q;
        cin >> n >> q;

        string s;
        cin >> s;

        while(q--) {
            long long x;
            cin >> x;

            long long steps = 0;
            int pos = 0;

            while(x > 0) {
                if(s[pos] == 'A') {
                    x -= 1;
                } else {
                    x /= 2;
                }

                steps++;
                pos = (pos + 1) % n;
            }

            cout << steps << " ";
        }
        cout << endl;
    }
}