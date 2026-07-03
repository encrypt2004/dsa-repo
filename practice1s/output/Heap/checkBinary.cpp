#include<iostream>
#include<queue>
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
 bool checkBinaryTree(Node* root)
 {
     queue<Node*>q;
     q.push(root);
     
     bool NullFound=false;
     while(!q.empty())
     {
       Node*front=q.front();
       if(front==NULL)
       {
          NullFound=true;
       }
       else{
           if(NullFound)
           {
               return false;
           }
           q.push(front->left);
           q.push(front->right);
       }
     }
     return true;
 }


int main() {
    // Create a sample binary tree
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    //root->right->right = new Node(7); // Uncomment this line to make it complete
    
    // Check if the tree is complete
    if (checkBinaryTree(root)) {
        cout << "The tree is a complete binary tree." << endl;
    } else {
        cout << "The tree is not a complete binary tree." << endl;
    }

    return 0;
}