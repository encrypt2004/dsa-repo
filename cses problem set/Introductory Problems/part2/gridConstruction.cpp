#include<iostream>
#include<vector>
using namespace std;

int solve(vector<vector<int>>&grid,int i,int j,int n){
    vector<bool>seen(2*n,false);
     for(int k=0;k<j;k++){
        seen[grid[i][k]]=true;  // it will mark all the elements of row
     }
     for(int k=0;k<i;k++){
        seen[grid[k][j]]=true; // it will mark all the elements of column
     }
     // here we are finding mex
     for(int x=0;x<2*n;x++){
        if(!seen[x]) return x;
     }
}
int main(){
    int n;
    cin>>n;
    vector<vector<int>>grid(n,vector<int>(n,0));
    for(int i=0;i<n;i++){
        grid[0][i]=i;
    }
    for(int i=1;i<n;i++){
        grid[i][0]=i;
    }
    for(int i=1;i<n;i++){
        for(int j=1;j<n;j++){
            grid[i][j]=solve(grid,i,j,n);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<grid[i][j]<<" ";
        }
        cout<<endl;
    }
}