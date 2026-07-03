#include<iostream>
#include<climits>
using namespace std;
void findTarget(int arr[][4], int row, int col)
{
    int max=INT_MIN;
     for(int i=0;i<row;i++)
     {
        for(int j=0;j<col;j++)
        {
            if(arr[i][j]>max )
            {
                max=arr[i][j];
              cout<<endl;
              cout<<"target found:-"<<arr[i][j];
            }
        }
       
        cout<<endl;
     }
}

void findMin(int arr[][4], int row, int col)
{
    int min=INT_MAX;
     for(int i=0;i<row;i++)
     {
        for(int j=0;j<col;j++)
        {
            if(arr[i][j]<min )
            {
                min=arr[i][j];
                cout<<"target found:-"<<arr[i][j]<<endl;
             
            }
        }
        cout<<endl;
     }
}
int main()
{
    int arr[3][4]={
        {1,2,3,13},{4,5,6,7},{8,9,10,11}
    };

    findTarget(arr,3,4);
findMin(arr,3,4);


}
  // cout<<"target found:-"<<arr[i][j]<<endl;
                // break;