//#include<unordered_map>
#include<iostream>
using namespace std;

    void findArray(int zeros,int ones)
    {
        int total=zeros+ones;
        int arr[11];
        int i=0;
     while(zeros--)
     {
        arr[i]=0;
        i++;
     }
     while(ones--)
     {
        arr[i]=1;
        i++;
     }
     for (int  i = 0; i < 11; i++)
     {
        cout<<arr[i]<<" ";
     }
     
    }
int main()
{
    int zeros=7;
    int ones=4;
    findArray(zeros,ones);
    return 0;
}