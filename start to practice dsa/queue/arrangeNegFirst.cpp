// i have solved this question by 3 different approachf


#include<algorithm>
#include<iostream>
#include<climits>
using namespace std;
// void reArrange(int arr[], int size)
// {
//      sort(arr,arr+size);

// for(int i=0;i<size;i++)
// {
//     cout<<arr[i]<<" ";
// }
// }





// void reArrange(int arr[], int size)
// {
//   int index=0;
//   int j=0;
//   for(int i=0;i<size;i++)
//   {
//  if(arr[index]<0)
//  {
//     swap(arr[index],arr[j]);
//     j++;
//  }
//  index++;
//   }
//   for(int i=0;i<size;i++)
//   {
//       cout<<arr[i]<<" ";
// }
// }





void ReArrange(int arr[], int size)
{
   int start=0; // consits of negative terms only
   int end=size-1;
while(start<end)
{
    if(arr[start]<0)
    {
        start++;
    }
   else if(arr[end]>0)
    {
        end--;
    }
    else {
        // Swap only if start is positive and end is negative
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}
}
void printa(int arr[],int size)
{
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
}

int main()
{
    int arr[]={1,2,3,4,5,6,7,-2,-3,4,-1,-8};
   // reArrange(arr,12);
    ReArrange(arr,12);
    printa(arr,12);
    return 0;
}

