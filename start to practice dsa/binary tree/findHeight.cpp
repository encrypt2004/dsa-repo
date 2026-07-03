#include<iostream>
using namespace std;
class Node{
    public:
    Node* left;
    Node* right;
    int data;
    Node(int val)
    {
        this->data=val;
        this-left=NULL;
        this->right=NULL;
    }
   int countNodes(Node* root)
   {
    if(!root) return 0;
    int lh=findLeftHeight(root->left);
    int rh=findRightHeight(root->right);

    if(lh==rh) {
             return lh;
    }
    return  countNodes(root->left) + countNodes(root->right) + 1;
   }
   int findLeftHeight(Node* root)
   {
   
    int height=0;
    while(root)
    {
        height++;
        findLeftHeight( root->left);
    }
    return height;
   }
   int findRightHeight(Node* root)
   {
    int height=0;
    while(right)
    {
        height++;
        findLeftHeight(root->right);
    }
    return height;
   }
}
int main()
{
    findHeightOfTree(root);
}