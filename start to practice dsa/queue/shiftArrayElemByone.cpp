//#include<unordered_map>
#include<iostream>
using namespace std;

    void ShiftArray(int arr[], int size)
    {
        int ans=0;
        int temp=arr[size-1];
        for(int i=size-1;i>=0;i--)
        {
            arr[i]=arr[i-1];
        }
        arr[0]=temp;
        for(int i=0;i<size;i++)
        {
            cout<<arr[i]<<" ";
        }
    }
int main()
{
    int arr[]={10,20,30,40,50,60,70};
    ShiftArray(arr,7);
    return 0;
}