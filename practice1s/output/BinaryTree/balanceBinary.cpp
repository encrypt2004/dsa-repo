#include<iostream>
#include<algorithm> // for max()
#include<cmath>     // for abs()

using namespace std;

class TreeNode {
public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class solution{
    public:
    int height(TreeNode* root){
        if(root==NULL){
            return 0;
        }
        int leftHeight=height(root->left);
        int rightHeight=height(root->right);
        int finalAns=max(leftHeight,rightHeight)+1;
    }

    bool isBalanced(TreeNode *root)
    {
        if(root==NULL)
        {
        return true;
        }
        else{
            int leftHeight=height(root->left);
            int rightHeight=height(root->right);
            int diff=abs(leftHeight-rightHeight);
            bool currNodeAns=(diff<=1);
            bool LeftAns=isBalanced(root->left);
            bool RightAns=isBalanced(root->right);
            if(currNodeAns && LeftAns && RightAns)
            {
                return true;
            }
            else{
                return false;
            }
        }
    }
}

int main() {
    // Example Usage:
    // Creating a simple binary tree: [1, 2, 2, 3, 3, NULL, NULL, 4, 4]
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(2);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(3);
    root->left->left->left = new TreeNode(4);
    root->left->left->right = new TreeNode(4);
 
    Solution solution;
    cout << (solution.isBalanced(root) ? "Balanced" : "Not Balanced") << endl;

    return 0;
}