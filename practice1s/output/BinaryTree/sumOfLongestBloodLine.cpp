#include<iostream>
#include<queue>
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
pair<int,int> height(Node* root)
{
  if(!root)
  {
    return {0,0};
  }
  auto lh=height(root->left);
  auto rh=height(root->right);
  int sum=root->data;
  if(lh.first=rh.first)
 {
    sum+=lh.second>rh.second?lh.second:rh.second;
}
else if(lh.first>rh.first)
{
    sum+=lh.second;
}
else{
    sum+=rh.second;
}
 return {max(lh.first,rh.first)+1,sum};
}

int main()
{
    
   Node* root=new Node(8);
   root->left=new Node(3);
   root->left->left=new Node(1);
   root->left->right=new Node(6);
   root->right=new Node(10);
   root->right->right=new Node(14);
   root->right->right->left=new Node(13);
   //root->right->right=new Node();
  // root->left->left=new Node(1);
   root->left->right->right=new Node(7);
   root->left->right->left=new Node(55);
   findLongestBloodLine(root);
}