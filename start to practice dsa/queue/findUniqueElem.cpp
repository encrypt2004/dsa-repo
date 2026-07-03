#include<iostream>
#include <algorithm>
using namespace std;
// void findUniqe(int arr[],int size)
// {
//     sort(arr, arr + size);
//     for(int i=0;i<size;i++)
//     {
//         if(arr[i]!=arr[i+1])
//         {
//             cout<<arr[i];
//             return;
//         }
//     }
// }

void findUnique(int arr[], int size)
{
    sort(arr, arr + size);
    for (int i = 0; i < size - 1; i++) {
        if (arr[i] != arr[i + 1]) {
            cout << "Unique element: " << arr[i] << endl;
            return;
        }
    }
    // Handle last element if it's unique
    cout << "Unique element: " << arr[size - 1] << endl;
}

int main()
{
    int arr[]={1,1,2,3,2,3,5,6,7,7,6,4,4};
    findUnique(arr,13);
    return 0;
}