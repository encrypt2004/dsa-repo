#include <iostream>
#include <queue>
using namespace std;

int main(){
    int n;
    cin >> n;

    queue<int> q;

    for(int i=1;i<=n;i++)
        q.push(i);
    while(!q.empty()){
         int front=q.front();
         q.pop();
         q.push(front);
         int removed=q.front();
         cout<<removed<<" ";
          q.pop();
    }
    return 0;
}