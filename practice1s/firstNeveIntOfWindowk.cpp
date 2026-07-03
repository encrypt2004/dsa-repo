#include<iostream>
#include<queue>
#include <deque>
using namespace std;

void  firstNeveInt(queue<int>&q ,int n,int k)
{
   int arr[n];
    
    // Copy elements from the queue to the array
    for (int i = 0; i < n; i++) {
        arr[i] = q.front();
        q.pop();
    }
    
    deque<int>dq;
   for(int index=0;index<k;index++)
   {
     // create the first window
    int elem=arr[index];
       if(elem<0)
       {
        dq.push_back(index); // store the index of negative values
       }
   }
   //alpply the rest of process and further windows

   for(int index=k;index<n; index++)
   {
     
      if(dq.empty())
      {
        cout<<"0"; // no negative no in that window
      }
      else{
        cout<<arr[dq.front()]<<" ";
      }
       //subractiond  to those which are out of range of deque
      if(index-dq.front()>=k)
      {
        dq.pop_front();
      }
        //addition 
    if(arr[index]<0){
         dq.push_back(index);
      }
   }
   
}

int main()
{
    int k=3;
    int n=7;
    queue<int>q;
    q.push(2);
    q.push(-5);
    q.push(4);
    q.push(-1);
    q.push(-2);
    q.push(0);
    q.push(5);

    firstNeveInt(q,n,k);

}