#include<iostream>
#include<conio.h>
using namespace std;
 void bubbleSort(int arr[],int n)
 {
    for(int i=n-1;i>=1;i--)
    {
        int didSwap=0;
        for(int j=0;j<i-1;j++)
        {
            if(arr[j]> arr[j+1])
            swap(arr[j],arr[j+1]);
            didSwap=1;
        }
           if(didSwap==0)
           {
             break;
           }
        // int temp=arr[mini];
        // arr[mini]=arr[i];
        // arr[i]=temp;
       
    }
 }
int main()
{
    int arr[]={4,5,2,7,9,6};
    int n = sizeof(arr) / sizeof(arr[0]);


       bubbleSort(arr,n);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}