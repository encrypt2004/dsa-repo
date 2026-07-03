#include<iostream>
#include<conio.h>
using namespace std;
 void fun(int arr[],int n)
 {
    for(int i=0;i<n;i++)
    {
       int j=i;
       while(j>0 && arr[j-1]>arr[j])
       {
        swap(arr[j-1],arr[j]);
        // int temp=arr[j];
        // arr[j]=arr[j-1];
        // arr[j-1]=temp;
        j--;
       }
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