#include<iostream>
#include<vector>
using namespace std;


void build(int ind, long long low, long long high,
           vector<long long>& arr,
           vector<long long>& seg){

    if(low==high){ 
     seg[ind]=arr[low];
      return;
    }
     long long mid=(low+high)/2;
     build(2*ind+1 , low , mid,arr,seg);
     build(2*ind+2 , mid+1 , high,arr,seg);
     seg[ind]=seg[2*ind+1] + seg[2*ind+2];
}
long long query(int ind, int low, int high,int l, int r, vector<long long>& seg){
    if(low>=l && high<=r) return seg[ind];
    if(low > r || high < l) return 0;
     
    long long mid=(low+high)/2;
    long long left=query(2*ind+1,low,mid,l,r,seg);
    long long right=query(2*ind+2,mid+1,high,l,r,seg);
    return left +right;
}
int main(){
    int n,q;
    cin>>n>>q;
    vector<long long>arr(n);
    vector<long long>seg(4*n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
     build(0,0,n-1,arr,seg);
    while(q--){
        int a,b;
       
        cin>>a>>b;
        a--; // we are doing this because aaha pe vector 0 based indexing hai or qustion ka requirement 1 based tha 
        b--;
       
       long long sum= query(0, 0,n-1,a,b,seg);
        cout<<sum;
        cout<<endl;
    }
    

}