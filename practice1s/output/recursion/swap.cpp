// 654321


#include<iostream>
#include<vector>
using namespace std;
 void f(int i,int j, vector<int>& ans){
   if(i>=j){
    return;
   }
    swap(ans[i],ans[j]);
   return  f(i+1,j-1,ans);
 }
int main() {
    int n = 134;
    vector<int>ans= {1,2,3,4,5,6};
    int i=0;
    int j=ans.size()-1;
     f(i,j,ans);
     for(auto it:ans)
     {
        cout<<it;
     }
    return 0;
}