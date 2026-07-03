// #include<bits/stdc++.h>
#include<iostream>
#include<vector>
#include<climits>
using namespace std;

void update(int ind,int low,int high,int l,int r,int val,vector<long long>&seg){
   
    if(l<=low && high<=r){
        seg[ind]+=val;
        return;
    }
    if(high<l || r<low) return ;
    int mid=(low+high)/2;
     update(2*ind+1,low, mid, l,r,val,seg);
     update(2*ind+2, mid+1,high, l,r,val,seg);
     
}

int query(int ind,int low,int high,int qInd,vector<long long>&seg, vector<long long>&arr){

    if(low==high)
        return seg[ind] + arr[qInd];
    int mid=(low+high)/2;
    if(qInd<=mid){
      return seg[ind] + query(2*ind+1,low,mid,qInd,seg,arr);
    }
    else{
      return  seg[ind] + query(2*ind+2,mid+1,high,qInd,seg,arr);
    }
}
int main(){

    int n,q;
    cin>>n>>q;

    vector<long long> arr(n);
    vector<long long> seg(4*n,0);

    for(int i=0;i<n;i++)
        cin>>arr[i];

    while(q--){

        int type;
        cin>>type;

        // range update
        if(type==1){

            int l,r,u;
            cin>>l>>r>>u;

            l--;
            r--;

            update(0,0,n-1,l,r,u,seg);
        }

        // point query
        else{

            int k;
            cin>>k;

            k--;

            cout<<query(0,0,n-1,k,seg,arr)
                 <<endl;
        }
    }
}