// #include<iostream>
// #include<vector>
// using namespace std;
//  int findOddNum(vector<int>arr)
//  {
//     int n=arr.size();
//     int ans=1;
//     for(int i=0;i<arr.size();i++)
//     {
//         ans^=ans^arr[i]; 
//     }
//     return ans;
//  }
// int main()
// {
//     vector<int>arr{5,5,3,3,1,1,2,2,4,4,7,7,9,9,8,8,2};
//   int ans= findOddNum(arr);
//   cout<<"anser is:"<<ans;
// }


#include<iostream>
#include<vector>
using namespace std;
 int findOddNum(vector<int>arr)
 {
   int s=0;
   int e=arr.size();
   int mid=s+(e-s)/2;
   int n=arr.size();
   while(s<=e)
   {

mid=s+(e-s)/2;
    if(s==e)
    {
        return s;
  if(mid && 1)
  {
    if(mid+1<n  && arr[mid]==arr[mid-1])
    {
        s=mid+1;
    }
    else if
    {
        e=mid-1;
    }
  }
    else
    {
        if(arr[mid]==arr[mid+1])
        {
            s=mid+2;
        }
        else{
            e=mid;
        }
    }
}
   return -1;
}

 int main()
 {
     vector<int>arr{5,5,3,3,1,1,2,2,4,4,7,7,9,9,8,8,2};
   int ans= findOddNum(arr);
   cout<<"answer is:"<<arr[ans];
   return 0;
 }









  
  














// #include<iostream>
// #include<vector>
// using namespace std;

// int findOddNum(vector<int> arr) {
//     int s = 0;
//     int e = arr.size() - 1;

//     while (s < e) {
//         int mid = s + (e - s) / 2;

//         // Ensure mid is even
//         if (mid % 2 == 1) mid--;

//         if (arr[mid] == arr[mid + 1]) {
//             s = mid + 2;
//         } else {
//             e = mid;
//         }
//     }
//     return arr[s];
// }

// int main() {
//     vector<int> arr{1,1,2,2,3,3,4,4,5,5,7,7,8,8,9};
//     int ans = findOddNum(arr);
//     cout << "Answer is: " << ans << endl;
// }
