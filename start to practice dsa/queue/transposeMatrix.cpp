// #include<iostream>
// #include<climits>
// #include<algorithm>
// using namespace std;
// void transposeMatrix(int arr[][3], int row , int col)
// {
//     // transpose only upper triangular matrix....okk
//     for(int i=0;i<row;i++)
//     {
//         for(int j=i+1;j<col;j++)
//         {
      
//                 swap(arr[i][j],arr[j][i]);
           
//         }
//     }

//     // printing a transpose matrix
//     for(int i=0;i<row;i++)
//     {
//         for(int j=0;j<col;j++)
//         {
//             cout<<arr[i][j]<<" ";

//         }
//     }
// }
// int main()
// {
//     int arr[3][3]={
//         {1,2,3},{4,5,6},{7,8,9}
//     };
//    int row=3;
//    int col=3;
//    transposeMatrix(arr,row,col);
 
// }







// solved by using lower triangular matrix...........!!

#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;
void transposeMatrix(int arr[][3], int row , int col)
{
    // transpose only upper triangular matrix....okk
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<i;j++)
        {
                swap(arr[i][j],arr[j][i]);
        }
    }
    // printing a transpose matrix
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            cout<<arr[i][j]<<" ";
        }
    }
}
int main()
{
    int arr[3][3]={
        {1,2,3},{4,5,6},{7,8,9}
    };
   int row=3;
   int col=3;
   transposeMatrix(arr,row,col);
}
 