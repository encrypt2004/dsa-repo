#include<iostream>
#include<queue>
#include<vector>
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
     vector<int>printDiagonal(Node* root)
     {
        vector<int> ans;
    if (root == NULL) {
        return ans;
    }

    queue<Node*> q;
    q.push(root);

        while(!q.empty())
        {
        Node* temp=q.front();
        q.pop();
        if(temp!=NULL)//The inner loop (while (temp != NULL)) processes the current diagonal, which means we keep moving from a node to its right child (the next element in the diagonal) and adding each node's value to the result.
        {
            ans.push_back(temp->data);
            if(temp->left)
            {
                q.push(temp->left);
            }
            temp=temp->left;
        }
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
   //root->right->right=new Node();
  // root->left->left=new Node(1);
   root->left->right->right=new Node(7);
   root->left->right->left=new Node(55);
// Print diagonal elements
    vector<int> diagonal = printDiagonal(root);

    // Displaying the result
    for (int i = 0; i < diagonal.size(); i++) {
        std::cout << diagonal[i] << " ";
    }

    return 0;
}