#include<iostream>
#include<vector>
using namespace std;

int findAllOccurence( vector<int>num,int tar,int index,int size,int count)
{
    if(index>=size)
    {
        return count;
    }
    if(num[index]==tar)
    {
     return findAllOccurence(num,tar,index+1,size,count+1);
    }
    else{
     return findAllOccurence(num,tar,index+1,size,count);
    }
    
}


int main(){
    vector<int>num={10,30,20,50,60,10,90,40,10};
    int tar=10;
    int size=num.size();
    int index=0;
    int count=0;
    cout<<findAllOccurence(num,tar,index,size,count);
}