#include<iostream>
#include<stack>
#include<queue>
using namespace std;
void interLeaveQueue(queue<int> &first)
{
    queue<int>second;
    int n=first.size();
    for(int i=0; i<n/2;i++)
    {
        int temp=first.front();
        first.pop();
        second.push(temp);
    }
     for(int i=0; i<n/2; i++)
    {
        int val=second.front();
        second.pop();
        first.push(val);
          int temp=first.front();
              first.pop();
        first.push(temp);
    }
}
void print(queue<int>q)
{
    while(!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
    }
  cout<<endl;
}
int main()
{
    queue<int>q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);

    
    interLeaveQueue(q);
    print(q);

}