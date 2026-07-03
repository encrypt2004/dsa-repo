#include<iostream>
#include<vector>
using namespace std;
int findPivot(vector<int> arr)
{
    int start=0;
    int end=arr.size()-1;
    int mid=start+(end-start)/2;
    while(start<=end)
    {
        if(start==end)
        return start;

        if(arr.size() > mid+1  && arr[mid]>arr[mid+1])
        {
            return mid;
        }
        else if(mid-1>0 && arr[mid]<arr[mid-1])
        {
            return mid-1;
        }
        else if(arr[start]>arr[mid])
        {
            end=mid-1;
        }
        else{
            start=mid+1;
        }
      
        mid=start+(end-start)/2;
       
    }
    return -1;
 }

        int binarySearch(vector<int>arr,int target,int start,int end)
         {
              while(start<=end)
              {
                int mid=start+(end-start)/2;

               
        if (arr[mid] == target)
        return mid;
    else if (arr[mid] < target)
        start = mid + 1;
    else
        end = mid - 1;
}
return -1; // Not found
}

    //   int findTarget(vector<int> arr,int target,int pivot) 
    //   {
    //     if (pivot == -1)
    //     return binarySearch(arr, target, 0, arr.size() - 1);

    //      if(target>=arr[0]  && target<= pivot)
    //      {
    //      return binarySearch(arr,target,0,pivot);
    //      }
    //      else 
    //      {
    //        int end=arr.size()-1;
    //     return binarySearch(arr,target,pivot+1,end);
    //      }
    //   }


    
int findTarget(vector<int> arr, int target, int pivot) {
    if (pivot == -1) // not rotated
        return binarySearch(arr, target, 0, arr.size() - 1);

    if (target >= arr[0] && target <= arr[pivot])
        return binarySearch(arr, target, 0, pivot);
    else
        return binarySearch(arr, target, pivot + 1, arr.size() - 1);
}




// // Standard binary search
// int binarySearch(vector<int> arr, int target, int start, int end) {
//     while (start <= end) {
//         int mid = start + (end - start) / 2;

//         if (arr[mid] == target)
//             return mid;
//         else if (arr[mid] < target)
//             start = mid + 1;
//         else
//             end = mid - 1;
//     }
//     return -1; // Not found
// }

// // Search in rotated sorted array


// int findTarget(vector<int> arr, int target, int pivot) {
//     if (pivot == -1) // not rotated
//         return binarySearch(arr, target, 0, arr.size() - 1);

//     if (target >= arr[0] && target <= arr[pivot])
//         return binarySearch(arr, target, 0, pivot);
//     else
//         return binarySearch(arr, target, pivot + 1, arr.size() - 1);
// }


int main()
 {
    vector<int> arr = {6, 7, 8, 9, 1, 2, 3, 4}; // Rotated sorted array
    int target=7;
    int ans = findPivot(arr);

    cout << "Pivot index: " << ans << endl;
    cout << "Pivot element: " << arr[ans] << endl;

       int index=findTarget(arr,target,ans);
   cout<<"target index: "<<index<<endl;

    return 0;
}




// #include<iostream>

// #include<vector>
// using namespace std;

// // Find the index of the pivot (largest element)
// int findPivot(vector<int> arr) {
//     int start = 0;
//     int end = arr.size() - 1;

//     while (start <= end) {
//         int mid = start + (end - start) / 2;

//         // Check if mid is pivot
//         if (mid < end && arr[mid] > arr[mid + 1])
//             return mid;

//         if (mid > start && arr[mid] < arr[mid - 1])
//             return mid - 1;

//         // Left side is sorted, pivot is in right half
//         if (arr[start] <= arr[mid])
//             start = mid + 1;
//         else // Right side is sorted
//             end = mid - 1;
//     }

//     return -1; // Not rotated
// }

// // Standard binary search


// int binarySearch(vector<int> arr, int target, int start, int end) {
//     while (start <= end) {
//         int mid = start + (end - start) / 2;

//         if (arr[mid] == target)
//             return mid;
//         else if (arr[mid] < target)
//             start = mid + 1;
//         else
//             end = mid - 1;
//     }
//     return -1; // Not found
// }

// // Search in rotated sorted array
// int findTarget(vector<int> arr, int target, int pivot) {
//     if (pivot == -1) // not rotated
//         return binarySearch(arr, target, 0, arr.size() - 1);

//     if (target >= arr[0] && target <= arr[pivot])
//         return binarySearch(arr, target, 0, pivot);
//     else
//         return binarySearch(arr, target, pivot + 1, arr.size() - 1);
// }

// int main() {
//     vector<int> arr = {6, 7, 8, 9, 1, 2, 3, 4}; // Rotated sorted array
//     int target = 7;

//     int pivot = findPivot(arr);
//     int index = findTarget(arr, target, pivot);

//     cout << "Target index: " << index << endl;
//     cout << "Pivot index: " << pivot << endl;
//     if (pivot != -1)
//         cout << "Pivot element: " << arr[pivot] << endl;

//     return 0;
// }



