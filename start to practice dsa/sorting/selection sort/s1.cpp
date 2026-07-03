#include<iostream>
#include<conio.h>
using namespace std;
 void fun(int arr[],int n)
 {
    for(int i=0;i<n;i++)
    {
        int mini=i;
        for(int j=0;j<n;j++)
        {
            if(arr[i]>arr[j])
            mini=j;
        }
        // int temp=arr[mini];
        // arr[mini]=arr[i];
        // arr[i]=temp;
        swap(arr[mini],arr[i]);
    }
 }
int main()
{
    int arr[]={4,5,2,7,9,6};
    int n = sizeof(arr) / sizeof(arr[0]);


       fun(arr,n);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}