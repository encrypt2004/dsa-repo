#include<iostream>
#include<conio.h>
#include<climits>
int main()
{
int arr[]={20,23,43,13,37,67,54};
int max=INT_MIN;
for(int i=0;i<7;i++)
{
    if(arr[i]>max)
    {
        max=arr[i];
    }
}
std::cout << "Minimum value: " << max << std::endl;
    return 0;
}

