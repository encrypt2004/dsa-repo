#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
void doubleELEM(vector<int>&num,int index,int size)
{
   
    if(index>=size)
    {
        return ;
    }
   cout<<2*num[index]<<" ";
    doubleELEM(num,index+1,size);
}


int main(){
    vector<int>num={10,20,30,40,50,60, 0,80,90};
    int index=0;
    int size=num.size();

   doubleELEM(num,index,size);
}