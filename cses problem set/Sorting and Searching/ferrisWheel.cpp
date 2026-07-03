#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main(){
    int n;
    long long  x;
    cin>>n>>x;
    vector<int>child(n);
    for(int i=0;i<n;i++){
        int wt;
        cin>>wt;
       child[i]=wt;
    }
    sort(child.begin(),child.end());
    int i=0;
    int cnt=0;
    int j=child.size()-1;
    while(i<=j){
        if(child[i]+child[j]<=x){
            cnt++;
            i++;
            j--;
        }
        else{
            cnt++;
            j--;
        }
    }
    cout<<cnt;
}