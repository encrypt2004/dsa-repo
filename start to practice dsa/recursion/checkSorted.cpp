#include<iostream>
#include<vector>
using namespace std;
bool  checArraySorted(vector<int>nums,int size,int index)
{
      if(index>=size)
      {
        return true;
      }
     if (nums[index-1] < nums[index]) {
        return checArraySorted(nums, size, index+1);
     }
     else{
        return false;
     }
}
int main()
{
    vector<int>nums={10,20,30,40,50,20,70,80,90};
    int size=nums.size();
    int index=1;
    if(checArraySorted(nums,size,index))
    {
        cout<<"array is sorted"<<endl;
    }
    else{
        cout<<"array is not sorted ";
    }
}