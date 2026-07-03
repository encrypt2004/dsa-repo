#include<iostream>
#include<vector>
using namespace std;

vector<int> findAllOccurenceIndex( vector<int>num,int tar,int index,int size,vector<int>ans)
{
    if(index>=size)
    {
        return ans;
    }
    if(num[index]==tar)
    {
        ans.push_back(index);
     return findAllOccurenceIndex(num,tar,index+1,size,ans);
    }
    else{
     return findAllOccurenceIndex(num,tar,index+1,size,ans);
    }
    
}
int main(){
    vector<int>num={10,30,20,50,60,10,90,40,10};
    int tar=10;
    int size=num.size();
    int index=0;
    
    vector<int>ans;
    vector<int> indexAns= findAllOccurenceIndex(num,tar,index,size,ans);
    
    for(int i=0; i<indexAns.size(); i++)
    {
        cout<<indexAns[i]<<" ";
    }
}