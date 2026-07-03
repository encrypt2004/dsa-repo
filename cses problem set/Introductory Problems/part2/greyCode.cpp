#include<iostream>
#include<math.h>
#include<bitset>
using namespace std;
int main(){
    int n;
    cin>>n;
    int gray=0;
    for(int i=0;i < (1<<n);i++)
    {
       gray=i^(i>>1);
     for(int j = n-1; j >= 0; j--) {
            cout << ((gray >> j) & 1);
        }
        cout << endl;
    }
}