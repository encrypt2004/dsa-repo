//#include<unordered_map>
#include<iostream>
using namespace std;

    void ShiftArray(int arr[], int size,int k)
    {
        int ans=0;
        int temp[k]={size-k+1,size-k};
        for(int i=size-1;i>=0;i--)
        {
            arr[i]=arr[size-k];
        }
        arr[k]=temp[k];
        for(int i=0;i<size;i++)
        {
            cout<<arr[i]<<" ";
        }
    }
int main()
{
    int shift=2;
    int arr[]={10,20,30,40,50,60,70};
    ShiftArray(arr,7,shift);
    return 0;
}