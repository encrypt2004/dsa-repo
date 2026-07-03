//#include<unordered_map>
#include<iostream>
using namespace std;

    void findUnique(int arr[], int size)
    {
        int result=0;
        for(int i=0;i<size;i++)
       {
            result^=arr[i];
       } 
       cout<<"the unique element is:"<<result;
    }
int main()
{
    int arr[]={1,1,2,3,2,3,5,6,7,7,6,4,4};
    findUnique(arr,13);
    return 0;
}