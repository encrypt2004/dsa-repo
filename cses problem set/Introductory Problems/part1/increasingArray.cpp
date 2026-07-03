#include<iostream>
#include<vector>
using namespace std;
int main(){
    long long n;
    cin>>n;
    vector<long long>arr(n);
    long long count=0;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(int  i=1;i<n;i++)
    {
        if(arr[i]>=arr[i-1]){
            continue;
        }
        while(arr[i]!=arr[i-1])
        {
            arr[i]++;
            count++;
        }
    }
    cout<<count;
}