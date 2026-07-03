#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main(){
    long long n,m,k;
    cin>>n>>m>>k;
    int cnt=0;
    vector<long long>apart(m);
    vector<long long>cus(n);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        cus[i]=x;
    }
    for(int i=0;i<m;i++){
        int x;
        cin>>x;
        apart[i]=x;
    }
    sort(cus.begin(),cus.end());
    sort(apart.begin(),apart.end());
    int i=0,j=0;
    while(i<n && j<m){
           if(abs(cus[i]-apart[j])<=k){
            cnt++;
            i++;
            j++;
           }
           else if(cus[i]<apart[j]){
                i++;
            }
            else{
                j++;
            }
           }
           cout<<cnt;
        }
