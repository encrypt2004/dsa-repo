#include<iostream>
#include<deque>
#include<queue>

void firstNegIndex(queue<int>&q, int n,int k)
{
    deque<int>dq;

    for(int index=0;index<k;index++)
    {
        int elem=arr[index];
        if(elem<0)
        {
            dq.push_back(i);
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

    firstNegIndex(q,n,k);

}