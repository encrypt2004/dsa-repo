#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n,a,b;
        cin >> n >> a >> b;

        if(a + b > n){
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";

        vector<int> p1(n), p2(n);

        for(int i=0;i<n;i++){
            p1[i] = i+1;
        }

        int draws = n - a - b;

        for(int i=0;i<draws;i++){
            p2[i] = p1[i];
        }

        int k = draws;

        for(int i=0;i<a+b;i++){
            p2[k+i] = p1[k + (i+a)%(a+b)];
        }

        for(int x:p1) cout << x << " ";
        cout << "\n";

        for(int x:p2) cout << x << " ";
        cout << "\n";
    }
}