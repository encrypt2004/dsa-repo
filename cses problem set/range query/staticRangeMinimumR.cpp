#include<iostream>
#include<vector>
#include<climits>
using namespace std;

void build(int ind, int low, int high,vector<long long>& seg ,vector<long long>&arr){
    if(low==high) {
    seg[ind]=arr[low];
    return;
    }
    long long mid=(low+high)/2;
    build(2*ind+1,low,mid,seg,arr);
    build(2*ind+2,mid+1,high,seg,arr);
    seg[ind]=min(seg[2*ind+1],seg[2*ind+2]);
}

 long long query(int ind,int low, int  high, int  l, int r , vector<long long>& seg){
      if(low>=l && high <= r){
         return seg[ind];
      }
      if(high< l || low >r){
        return LLONG_MAX;
     }

     long long mid=(low+high)/2;
     long long left=query(2*ind+1, low,mid,l,r,seg);
     long long right=query(2*ind+2,mid+1,high,l,r,seg);
     return min(left,right);
 }
int main(){
    int n,q;
    cin>>n>>q;
    vector<long long>arr(n);
    vector<long long>seg(4*n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    } 
    build(0,0,n-1,seg,arr);
    while(q--){
        int a,b;
        cin>>a>>b;
        a--;
        b--;
   cout<< query(0 ,0,n-1,a,b,seg);
   cout<<endl;
    }
}