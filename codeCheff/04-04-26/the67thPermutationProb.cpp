#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    
    while(t--){
        int n;
        cin>>n;
        // int len=3*n;
        vector<int>ans;
        int l=1;
        int r=3*n;
        while(l<r){
            ans.push_back(l);
            ans.push_back(r-1);
            ans.push_back(r);
            l++;
            r -=2;
        }
        for(auto it:ans){
            cout<<it<<" ";
        }
        cout<<"\n";
    }
return 0;
}