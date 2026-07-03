#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
 void  printAllSubArray(vector<int> num,int index,int size,int ptr)
 {
    if(index>=size)
    {
        return;
    }
    while(ptr<size)
    {
      for(int i= index;i<= ptr ; i++)
      {
         cout<<num[i];
      }
      cout<<endl;
      ptr++;
    }
    ptr=index+1;
    printAllSubArray(num,index + 1,size ,ptr);
    }
int main(){
    vector<int>num= { 1,2,3 };
    int index= 0;
    int ptr= 0;
    int size= num.size();
   printAllSubArray(num,index,size,ptr);
}