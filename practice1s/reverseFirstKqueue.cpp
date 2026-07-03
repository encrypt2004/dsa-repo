#include<iostream>
#include<stack>
#include<queue>
using namespace std;

void reverseKterm(queue<int> &q,int k)
{
    int n=q.size();
    if (k>n|| k==0)
    {
        return;
        /* code */
    }
    // push k term  from queue into stack
  stack<int>st;
   for (int i = 0; i < k && !q.empty(); ++i) {
        int temp = q.front();
        q.pop();
        st.push(temp);
    }
//   while(!q.empty()&& k!=0)
//   {
//     int temp=q.front();
//     q.pop();
//     st.push(temp);
//     k--;
//   }

    // push k term from stack to queue
      while(!st.empty())
      {
        int val=st.top();
        st.pop();
        q.push(val);
      }
    //pop n-k term form quee and push back to queue.
   for (int i = 0; i < n - k; ++i) {
        int val = q.front();
        q.pop();
        q.push(val);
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
    q.push(30);
    q.push(20);
    q.push(10);
    q.push(40);
    q.push(50);
    q.push(60);

    int k=3;
    reverseKterm(q , k);
    print(q);

}