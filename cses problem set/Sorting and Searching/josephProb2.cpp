#include <iostream>
#include <queue>
using namespace std;

int main(){
    int n;
    int long long k;
    cin >> n>>k;

    queue<int> q;
   for(int i=0;i<n;i++){
    q.push(i);
   }
   while(!q.empty()){
    while(k--){
        int first=q.front(); q.pop();
        q.push(first);
    }
    int removed=q.front();
    q.pop();
    cout<<removed<<" ";
   }
   return 0;
}
