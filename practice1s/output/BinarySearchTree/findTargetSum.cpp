#include<iostream>
#include<stack>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int val)
    {
        this->data=val;
        this->left=NULL;
        this->right=NULL;
    }
};
int countPairs(Node* root1, Node* root2, int x)
{
   
    int ans=0;
    stack<Node*>st1,st2;
    Node* a=root1;
    Node* b=root2;
    while(1){
        while(a)
        {
            st1.push(a);
            a=a->left;
        }
        // getting reverse order
          while(b)
        {
            st1.push(b);
            b=b->right;
        }
        if(st1.empty() || st2.empty())
        {
            break;
        }

        auto atop=st1.top();
        auto btop=st2.top();

           int sum = atop->data + btop->data;
        if(sum==x){
            ans++;
        st1.pop();
        st2.pop();
        a=atop->right;
        b=btop->left;
        }
        else if(sum<x)
        {
            st1.pop();
             a=atop->right;
         
        }
        else 
        {
            st2.pop();
              b=btop->left;
        }
    }
    return ans;
}
int main();
{
    Node* bst1=new Node(5);
    Node* bst1->left=new Node(3);
    Node* bst1->left->left=new Node(2);
     Node* bst1->left->right=new Node(4);
     Node* bst1->right=new Node(7);
      Node* bst1->right->right=new Node(8);
       Node* bst1->right->left=new Node(6);


          Node* bst2=new Node(10);
    Node* bst2->left=new Node(6);
    Node* bst2->left->left=new Node(3);
     Node* bst2->left->right=new Node(8);
     Node* bst2->right=new Node(15);
      Node* bst2->right->right=new Node(18);
       Node* bst2->right->left=new Node(11);
       int targetSum=16;
     int ans= findNoOfPair(bst1,bst2,targetSum);
     cout<<ans;
         return 0;
}