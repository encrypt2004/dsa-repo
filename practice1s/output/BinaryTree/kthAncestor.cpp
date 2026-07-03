#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int x) : data(x), left(NULL), right(NULL) {}  // Constructor for easy node creation
};
bool findPath(Node* root,int target,int k,vector<int>&path)
{
       if(root==NULL)
    {
        return NULL;
    }
     path.push_back(root);
    if(root->data==target)
    {
       return true;
    }
 Node* leftAns=findPath(root->left,path,target,k);
  Node* leftAns= findPath(root->right,path,target,k);

  // Backtrack if target is not found
    path.pop_back();
    return false;
}
Node* findTarget(Node* root,int target,int k)
{
    vector<int>path;
       if(root==NULL)
       {
        return NULL;
       }
       
       if(root->data==target)
       {
        return findPath(root,target,path,k);
       }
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
   Node* root = new Node(8);
   root->left=new Node(3);
   root->left->left=new Node(1);
   root->left->right=new Node(6);
   root->right=new Node(10);
   root->right->right=new Node(14);
   root->right->right->left=new Node(13);
   //root->right->right=new Node();
   root->left->left=new Node(1);
   root->left->right->right=new Node(7);
   root->left->right->left=new Node(55);
   //root->left->left->left->left=new Node(65);
   int target=55;
   int k=2;
   Node*ans= findTarget(root,target,k);
   cout<<"the secod ancistor of k is"<<ans;
}
