#include<iostream>
#include<climits>
using namespace std;
void printRowWiseSum(int arr[][4], int row , int col)
{
 
   for(int i=0;i<row;i++)
   {
   int sum=0;
    for(int j=0;j<col;j++)
   {
      sum=sum+arr[i][j];
      
   }
   cout<<sum<<" ";
   }
}

void printColWiseSum(int arr[][4], int row , int col)
{
   for(int i=0;i<col;i++)
   {
   int sum=0; 
    for(int j=0;j<row;j++)
   {
      sum=sum+arr[j][i];
      
   }
   cout<<"sum:-"<<sum<<endl;
   }
}
void printDiaWiseSum(int brr[4][4],int row, int col)
{
    int sum=0;
    for(int i=0;i<row;i++)
    {
        sum=sum+brr[i][i];
    }
    cout<<"primary diag sum:-"<<sum<<endl;
}
void printSecDiaWiseSum(int brr[][4],int row, int col)
{
    int sum=0;
   for(int i=0;i<row;i++)
   {
    sum+=brr[i][col-i-1];
   }
    cout<<"secondary sum of diagonal:-"<<sum<<endl;
}
int main()
{
    int arr[3][4]={
        {1,2,3,13},{4,5,6,7},{8,9,10,11}
    };
    int brr[4][4]={
        {1,2,3,13},{4,5,6,7},{8,9,10,11},
        {6,3,2,1}
    };
    int row=3, col=4;

 printRowWiseSum(arr,row,col);
  printColWiseSum(arr,row,col);
  printDiaWiseSum(brr,4,4);
  printSecDiaWiseSum(brr,4,4);
}
  // cout<<"target found:-"<<arr[i][j]<<endl;
                // break;