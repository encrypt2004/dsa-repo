#include <iostream>
#include <cstdlib>  // For abs()
#include <algorithm>  // For std::max
// #include<vector>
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
int maxHeight(Node* root)
{
    if(root==NULL)
    {
        return true;
    }
    int lh=maxHeight(root->left);
    int rh=maxHeight(root->right);
    int ans=max(lh,rh)+1;
}
  bool isBallance(Node* root)
  {
     if(root==NULL)
     {
        return true;
     }
     int leftHeight=maxHeight(root->left);
     int rightHeight=maxHeight(root->right);

     int diff=abs(leftHeight-rightHeight);
       bool ans1=(diff<=1);
     bool optn1=isBallance(root->left);
     bool optn2=isBallance(root->right);
     if(optn1 && optn2 && ans1)
     {
        return true;
     }
     else{
        return false;
     }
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
// Print diagonal elements
    // vector<int> diagonal = printDiagonal(root);

    // // Displaying the result
    // for (int i = 0; i < diagonal.size(); i++) {
    //     std::cout << diagonal[i] << " ";
    // }

    return 0;
}