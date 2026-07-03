#include<iostream>
#include<conio.h>

bool  findTarget(int arr[], int s, int t)
{
    for(int i=0; i<s; i++)
    {
           if(arr[i]==t)
           {
            return true;
           }
    }
    return false;
}
int main()
{
    int arr[]={2,3,4,5,6,7};
    int size=6;
    int target=4;
   bool ans=findTarget(arr,size,target);
 if(ans)
 {
    std::cout<<"found";
    
 }
 else{
    std::cout<<"not found";
 }
 return 0;
}

// #include<iostream>

// bool findTarget(int arr[], int s, int t)
// {
//     for (int i = 0; i < s; i++)
//     {
//         if (arr[i] == t)
//         {
//             return true;  // Return true when found
//         }
//     }
//     return false;  // Return false if not found
// }

// int main()
// {
//     int arr[] = {2, 3, 4, 5, 6, 7};
//     int size = 6;
//     int target = 4;

//     bool ans = findTarget(arr, size, target);

//     if (ans)  // Since 'ans' is a boolean, this is simpler
//     {
//         std::cout << "found\n";
//     }
//     else
//     {
//         std::cout << "not found\n";
//     }

//     return 0;
// }

