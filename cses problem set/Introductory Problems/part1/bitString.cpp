#include <iostream>
using namespace std;

const long long MOD = 1e9 + 7;

int main() {
    long long n;
    cin >> n;

    long long result = 1;
    long long base = 2;

    while (n > 0) {
        if (n % 2 == 1) {
            result = (result * base) % MOD;
        }
        base = (base * base) % MOD;
        n /= 2;
    }

    cout << result << endl;
    return 0;
}