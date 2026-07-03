#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int arr[]={20,23,43,13,37,67,54};
    int size=sizeof(arr)/sizeof(arr[0]);
    
    reverse(arr,arr+size);
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
}