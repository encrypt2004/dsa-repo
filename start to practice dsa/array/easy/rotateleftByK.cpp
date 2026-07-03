#include<iostream>
#include<vector>
using namespace std;
 void rotate(vector<int>&v,int k)
 {
    int n = v.size();
    k = k % n;  // Handle if k > n

    // Step 1: Store first k elements in a temp array
    int temp[k];
    
    for (int i = 0; i < k; i++) {
        temp[i] = v[i];
    }

    for(int i=3;i<v.size();i++)
    {
        v[i-k]=v[i];
    }

    int j=0;
    for(int i=n-k;i<n;i++)
    {
        v[i]=temp[j];
        j++;
    }
 }
int main()
{
    vector<int>v={1,2,3,4,5,6,7};
    int k=3;
    rotate(v,k);
}