#include<iostream>
using namespace std;

// Define the structure of the tree node
class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int x) : data(x), left(NULL), right(NULL) {}  // Constructor for easy node creation
};
void PreOrderTraversal(Node* root)
{
    //BASE CASE
    if(root==NULL)
    {
        return;
    }
    //NLR
          
    //N
    cout<<root->data<<" ";
      //L
   PreOrderTraversal(root->left);
    //R
     PreOrderTraversal(root->right);
}

void postOrderTraversal(Node* root)
{
    if(root ==NULL)
    {
        return;
    }
    //lrn
   
    //l
 postOrderTraversal(root->left);
    //r
     postOrderTraversal(root->right);
    //n
     cout<<root->data<<" ";
}

void inOrderTraversal(Node* root)
{
    if(root==NULL)
    {
        return;
    }
    //lnr
    //l
    inOrderTraversal(root->left);
    //n
    cout<<root->data<<" ";
    //r
     inOrderTraversal(root->right);
}

int main() {
    // Example usage:
    // Creating a simple binary tree:
    //        1
    //       / \
    //      2   3
    //     / \
    //    4   5

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    // Perform traversals
    cout << "Pre-order Traversal: ";
    PreOrderTraversal(root);
    cout << endl;

    cout << "Post-order Traversal: ";
    postOrderTraversal(root);
    cout << endl;

    cout << "In-order Traversal: ";
    inOrderTraversal(root);
    cout << endl;

    return 0;
}