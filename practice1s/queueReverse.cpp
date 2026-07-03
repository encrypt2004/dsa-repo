#include<iostream>
#include<stack>
#include<queue>
using namespace std;

void reverseQueue(queue<int> &q)
{
    if(q.empty())
    {
        return;
    }
    int elem=q.front();
    q.pop();
    reverseQueue(q);

    q.push(elem);
}

    void print(queue<int> q)
    {

          while(!q.empty())
          {
            cout<<q.front()<<" ";
            q.pop();
           
          }
          cout<<endl;
    }
    // void stackReverseQueue(queue<int>&q)
    // {
    //     stack<int>st;
    //     while(!q.empty())
    //     {
    //         int temp=q.front();
    //         q.pop();
    //         st.push(temp);
    //     }
    //     while(!st.empty())
    //     {
    //         int elm=st.top();
    //         st.pop();
    //         q.push(elm);
    //     }
    // }
    // void printQueue(queue<int>q)
    // {
    //     while (!q.empty())
    //     {
    //         /* code */
    //         int elem=q.front();
    //         q.pop();
    //         cout<<elem<<" ";
    //     }
        
    // }
int main()
{
    queue<int>q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);

    // Print the original queue
    cout << "Original queue: ";
    print(q);

    // Reverse using recursion
    reverseQueue(q);
    cout << "Reversed queue (Recursive): ";
    print(q);

    // // Reverse using stack
    // stackReverseQueue(q);
    // cout << "Reversed queue (Stack): ";

    // printQueue(q);

     //printQueue(q);
 return 0;
}