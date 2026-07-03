#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
      Node(int x) : data(x), left(NULL), right(NULL) {}  // Constructor for easy node creation
};
vector<vector<int>> zigZagTraversal(Node* root)
{
    vector<vector<int>> ans;
    bool lTordir=true;
    if(root==NULL)
    {
        return ans;
    }
    queue<Node*>q;
    q.push(root);
    while(!q.empty())
    {
       int width = q.size();  // Number of nodes at the current level
        vector<int> levelOne(width);
        
        for (int i = 0; i < width; i++)
        {
            Node* front = q.front();
            q.pop();
        int index=lTordir?i:width-i-1;
        levelOne[index]=front->data;
        }
        if(front->left)
        {
            q.push(front->left);
        }
        if(front->right)
        {
            q.push(front->right);
        }
           ans.push_back(levelOne);
         lTordir=!lTordir;
    }
   
 
    return ans;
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
   root->left->right->right=new Node(7);
   root->left->right->left=new Node(55);
  // vector<vector<int>>ans=zigZagTraversal(root);
  // Calling the zigzag traversal function
    vector<vector<int>> ans = zigZagTraversal(root);
    // Printing the result
    for (const auto& level : ans) {
        for (int val : level) {
            cout << val << " ";
        }
        cout << endl;
    }
    
    return 0;
}