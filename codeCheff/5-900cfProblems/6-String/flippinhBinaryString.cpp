#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
string s;
cin >> n >> s;

vector<int> ans;

int c = count(s.begin(), s.end(), '0');
int ones = n - c;

if(c == n){
    cout << 0 << endl;
    continue;  
}

if(c % 2 == 0 && ones % 2 == 1){
    cout << -1 << endl;
    continue;   
}

if(c % 2 == 1){
    for(int i = 0; i < n; i++){
        if(s[i] == '0') ans.push_back(i + 1);
    }
}
else{
    for(int i = 0; i < n; i++){
        if(s[i] == '1') ans.push_back(i + 1);
    }
}

cout << ans.size() << endl;
for(auto it : ans) cout << it << " ";
cout << endl;
    }
   return 0;
}