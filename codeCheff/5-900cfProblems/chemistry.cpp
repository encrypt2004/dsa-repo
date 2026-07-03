#include<iostream>
#include<unordered_map>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n,k;
        cin >> n >> k;

        string s;
        cin >> s;

        unordered_map<char,int> mp;

        for(char c : s){
            mp[c]++;
        }

        int cnt = 0;

        for(auto it : mp){
            if(it.second % 2 == 1){
                cnt++;
            }
        }

        if(cnt - k <= 1)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}