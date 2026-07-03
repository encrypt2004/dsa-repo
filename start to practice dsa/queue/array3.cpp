#include<iostream>
#include<conio.h>
int main()
{
int zero=0;
int one=0;

    int arr[]={1,1,1,0,0,1,0,0,1,0,1,1};
    for(int i=0;i<12;i++)
    {
        if(arr[i]==0)
        {
            zero++;
        }
        else one ++;
    }
    std::cout<<"no of zeroes="<<zero<<" "<<"no of ones="<<one;
    return 0;
}

