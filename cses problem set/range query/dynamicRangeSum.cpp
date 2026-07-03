#include<iostream>
#include<vector>
using namespace std;
void build(int ind, int low, int high,vector<long long>& seg ,vector<long long>&arr){
    if(low==high) {
        seg[ind]=arr[low];
         return;
    }
    int mid=(low+high)/2;
    build(2*ind+1,low,mid,seg,arr);
    build(2*ind+2,mid+1,high,seg,arr);
    seg[ind]=seg[2*ind+1]+seg[2*ind+2];
    return ;
}
long long queryTwo(int ind,int low,int high, int l, int r,vector<long long>& seg){
        if(low>=l && high<=r){
            return seg[ind];
        }
        if(low>r || high<l) return 0;
    long long mid=(low+high)/2;
    long long left=queryTwo(2*ind+1,low, mid,l,r,seg);
    long long right=queryTwo(2*ind+2,mid+1 , high,l,r,seg);
return left+right; // when range is not overlapping then we just sum the parrent 
}
void updateFun(int ind,int low,int high,int qInd,int val,vector<long long>& seg){
    if(low==high){
        seg[ind]=val;
        return;
    }
    int mid=(low+high)/2;
    if(qInd<=mid) { // move the mid to left
    updateFun(2*ind+1,low,mid,qInd,val,seg);
    }
    else{
    updateFun(2*ind+2,mid+1,high,qInd,val,seg); 
    }
    seg[ind]=seg[2*ind+1]+seg[2*ind+2];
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
       int a,b,c;
       cin>>a>>b>>c;
       b--;
       if(a==1)
        updateFun(0,0,n-1,b,c,seg);
      else{
        c--;
        cout<<queryTwo(0,0,n-1,b,c,seg);
        cout<<endl;
      }
    }
}