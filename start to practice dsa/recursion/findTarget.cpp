#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int findIndex(vector<int>&num, int tar,int index,int size)
{
 
    if(index>=size)
    {
        return -1;
    }
    if(num[index]==tar)
    {
        return index;
    }
        findIndex(num,tar,index+1,size);
  }


int main(){
    vector<int>num={10,20,30,40,50,60,70,80,90};
    int tar=60;
    int index=0;
    int size=num.size()-1;
    cout<<findIndex(num,tar,index,size);
}