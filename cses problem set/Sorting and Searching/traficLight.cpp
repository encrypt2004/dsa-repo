
#include <iostream>
#include <vector>
#include <set>
#include<algorithm>
using namespace std;
int main(){
int x,n;
cin >> x >> n;
set<int> pos;
multiset<int>dist;
pos.insert(0);
pos.insert(x);

  for(int i=0;i<n;i++){
   int p;
   cin>>p;
 auto it = pos.insert(p).first;
   auto right=next(it);
   auto left=prev(it);

   dist.erase(dist.find(*right-*left));
   dist.insert(p-*left);
   dist.insert(*right-p);

   cout<<*dist.rbegin()<<" ";
  }
  return 0;
}