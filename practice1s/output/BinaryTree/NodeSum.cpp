#include<iostream>
using namespace std;
class Node 
{
public:
    int data;
    Node* left;
    Node* right;
    Node(int x) : data(x), left(NULL), right(NULL) {}  // Constructor for easy node creation
};
int sum(Node* root){
if(root==NULL)
{
    return 0;
}
if(!root->left && !root->right)
{
    int temp=root->data;
    root->data=0;
    return temp;
}
int temp=root->data;
int ld=sum(root->left);
int rd=sum(root->right);
root->data=ld+rd;

return root->data+temp;
}

int main()
{
    // Node* root=new Node(1);
     Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    int Sum=sum(root);
    cout<<Sum;
}
