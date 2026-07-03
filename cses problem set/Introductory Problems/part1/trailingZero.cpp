#include<iostream>
using namespace std;

int main(){
    long long n;
    long long count=0;
    cin>>n;

    while(n>0){
        n = n/5;
        count += n;
    }

    cout<<count;
}