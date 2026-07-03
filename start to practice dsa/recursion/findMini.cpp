#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
int findMINI(vector<int>&num,int index,int size,int mini)
{
   
    if(index>=size)
    {
        return mini;
    }
    mini=min(num[index],mini);
    findMINI(num,index+1,size,mini);
}


int main(){
    vector<int>num={10,20,30,40,50,60, 0,80,90};
    int index=0;
    int size=num.size()-1;
    int mini=INT_MAX;
    cout<<findMINI(num,index,size,mini);
}