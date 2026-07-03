#include<iostream>
#include<queue>
using namespace std;
class Node 
{
public:
    int data;
    Node* left;
    Node* right;
    Node(int x) : data(x), left(NULL), right(NULL) {}  // Constructor for easy node creation
// };
  void traverse(Node* root)
  {
      if (root == NULL) return; 
      queue<Node*>q;
      q.push(root);
      while(!q.empty())
      {
        Node* temp=q.front();
        cout<<temp->data<<" ";
        q.pop();
        if (temp->left != NULL) {
            q.push(temp->left);
        }
        if (temp->right != NULL) {
            q.push(temp->right);
        }
        }
      }
   // Node* traversal(Node* root)
  // {
  //     // if (root == NULL) return; 
  //     queue<Node*>q;
  //     q.push(root);
  //     q.push(NULL);
};
void levelOrderTraversal(Node* root) {
    if (root == NULL) return;  // If the tree is empty, return.

    queue<Node*> q;  // Queue to help with level-order traversal.
    q.push(root);
    q.push(NULL);  // Push NULL as a marker for the end of the current level.
      while(!q.empty())
      {
        Node* temp=q.front();
        q.pop();
      cout<<endl;
      if(temp==NULL)
      {
        if(!q.empty())
        {
          q.push(NULL);
        }
      }

      
    // while (!q.empty()) {
    //     Node* temp = q.front();
    //     q.pop();
        
    //     // If the node is NULL, we've finished one level, so print a newline.
    //     if (temp == NULL) {
    //         cout << endl;
    //         // If the queue is not empty, push NULL for the next level.
    //         if (!q.empty()) {
    //             q.push(NULL);
    //         }
    //     }

      else{
        // PRINTING THE CURRENT Node
         cout<<temp->data<<" ";
        if(temp->left!=NULL)
        {
        q.push(temp->left);
        }
        if(temp->right!=NULL)
        {
          q.push(temp->right);
        }
      }
      // else {
      //       // Print the current node's data.
      //       cout << temp->data << " ";

      //       // Push left and right children of the current node.
      //       if (temp->left != NULL) {
      //           q.push(temp->left);
      //       }
      //       if (temp->right != NULL) {
      //           q.push(temp->right);
      //       }
      // }
      }
      }


int main()
{
    // Node* root=new Node(1);
     Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    traverse(root);
   levelOrderTraversal(root);
}

