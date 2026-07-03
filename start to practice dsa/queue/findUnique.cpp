#include<unordered_map>
#include<iostream>
using namespace std;
void findUnique(int arr[], int size)
{
    unordered_map<int,int>freqMap;
    for(int i=0;i<size;i++)
    {
        freqMap[arr[i]]++;
    }
    for(auto & freq :freqMap)
    {
        if(freq.second==1)
        {
            cout<<"a unique element is:"<<freq.first;
            return;
        }
        
    }
       // If no unique element is found
       cout << "No unique element found." << endl;
}
int main()
{
    int arr[]={1,1,2,3,2,3,5,6,7,7,6,4,4};
    findUnique(arr,13);
    return 0;
}