#include<iostream>

using namespace std;
 void reverseElem(int arr[],int size)
{
    int start=0;
    int end=size-1;
    while(start<end) 
    {
       cout<<arr[start]<<"   "<<arr[end]<<" ";
       start++;
       end--;
    }
}
int main()
{
    int arr[]={20,23,43,13,37,67,54};
    int size=sizeof(arr)/sizeof(arr[0]);
   reverseElem(arr,size);
//    for(int i=0;i<size;i++)
//    {
//     cout<<arr[i]<<" ";
   }
