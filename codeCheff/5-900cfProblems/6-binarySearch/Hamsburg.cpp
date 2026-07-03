#include<iostream>
#include<math.h>
#include<algorithm>
using namespace std;
int main(){
 string s;
 cin>>s;
 long long nb, ns, nc;
    cin >> nb >> ns >> nc;

    long long pb, ps, pc;
    cin >> pb >> ps >> pc;

    long long r;
    cin >> r;

long long a=0,b=0,c=0;
   for(auto &ch:s){
  if(ch=='B')a++;
  else if(ch=='S') b++;
  else c++;
   }
   
    long long low = 0, high = 1e13;

    while(low <= high){
        long long mid = low + (high - low)/2;

        long long needB = max(0LL, mid * a - nb);
        long long needS = max(0LL, mid * b - ns);
        long long needC = max(0LL, mid * c - nc);

        long long cost = needB * pb + needS * ps + needC * pc;

        if(cost <= r) low = mid + 1;
        else high = mid - 1;
    }

    cout << high << endl;
}