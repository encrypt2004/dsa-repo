#include<iostream>
using namespace std;
class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int x) : data(x), left(NULL), right(NULL) {}  // Constructor for easy node creation
};
 Node*  LowestComnAncistor(Node* root,int p,int q)
 {
    if(root==NULL)
    {
        return ;
    }
    if (root->data==p || root->data==q )
    {
        return root;
    }
    
    Node* leftAns= LowestComnAncistor(root->left,p,q);
    Node* rightAns= LowestComnAncistor(root->right,p,q);

     if (leftAns != NULL && rightAns != NULL) {
        return root;
    }
       // Otherwise, return the non-null node (either left or right)
    return (leftAns != NULL) ? leftAns : rightAns;
}
int main()
{
     // Example usage:
    // Creating a simple binary tree:
    //        1
    //       / \
    //      5   10
    //     / \
    //    40   50
   Node* root = new Node(1);
   root->left=new Node(5);
   root->left->left=new Node(40);
   root->left->right=new Node(50);
   root->right=new Node(10);
   int p=50;
   int q=10;
   Node* findLowestComnAncistor(root,p,q);

}