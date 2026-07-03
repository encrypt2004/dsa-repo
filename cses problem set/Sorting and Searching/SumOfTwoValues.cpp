#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main(){
    vector<pair<int,int>>arr;
    int n,s;
    cin>>n>>s;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
       arr.push_back({x,i});
    }
    sort(arr.begin(),arr.end());
    int i=0;
    int j=arr.size()-1;
    while(i<j){
        int sum=arr[i].first+arr[j].first;
        if(sum > s){
            j--;
        }
        else if(sum == s){
             cout << arr[i].second + 1 << " " << arr[j].second + 1;
            return 0;
        }
        else {
            i++;
        }
    }
    cout << "IMPOSSIBLE";
    return 0;
}