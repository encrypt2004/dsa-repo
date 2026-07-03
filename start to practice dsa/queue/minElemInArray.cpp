#include<iostream>
#include<conio.h>
#include<climits>
#include<algorithm> 
int main()
{
int arr[]={20,23,43,13,37,67,54};
int minAns=INT_MAX;
for(int i=0;i<7;i++)
{
    // if(arr[i]<min)
    // {
    //     min=arr[i];
    // }
    minAns =std::min(minAns,arr[i]);
}
std::cout << "Minimum value: " << minAns << std::endl;
    return 0;
}

