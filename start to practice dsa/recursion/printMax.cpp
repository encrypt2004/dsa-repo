#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
int findMaxi(vector<int>&num,int index,int size,int maxi)
{
   
    if(index>=size)
    {
        return maxi;
    }
    maxi=max(num[index],maxi);
    findMaxi(num,index+1,size,maxi);
}


int main(){
    vector<int>num={10,20,30,40,50,60, 0,80,90};
    int index=0;
    int size=num.size();
    int maxi=INT_MIN;
    cout<<findMaxi(num,index,size,maxi);
}