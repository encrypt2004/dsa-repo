#include<iostream>
#include<vector>
using namespace std;
bool compare(vector<int>arr1,vector<int>arr2)
{
     
}
int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        int k;
        vector<int>arr1(k),arr2(k); 
        for(int i=0;i<k;i++)
        {
            cin>>arr1[i]>>arr2[i];
        }  
        for(int i=0;i<k;i++)
        {
           swap(arr1[i],arr2[i]);
           {
             bool ans= compare(arr1,arr2);
             if(ans==true) 
              output.push_bakc(i);
           }
        }
    }
    return 0;
    }