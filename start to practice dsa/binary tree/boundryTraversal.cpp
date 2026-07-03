#include<iostream>
#include<queue>
#include<map>
#include<vector>
using namespace std;
class Node {
    public:
        int data;
        Node*left;
        Node*right;
        Node(int val)
        {
            data=val;
            left=NULL;
           right=NULL;
        }
      };
// Preorder traversal (NLR)
void preOrderTraversal(Node* root) {
    if (root == NULL) return;
    cout << root->data << " ";
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
}

// Inorder traversal (LNR)
void inOrderTraversal(Node* root) {
    if (root == NULL) return;
    inOrderTraversal(root->left);
    cout << root->data << " ";
    inOrderTraversal(root->right);
}

  int levelTraversal(Node* root)
 {
    if(root==NULL)
    {
        return 0;
    }
    queue<Node*>q;
    q.push(root);
    q.push(NULL);
    int level =0;
    while (!q.empty())
    {
        Node* front=q.front();
        q.pop();
        if(front==NULL)
        {
            cout<<endl;
            if (!q.empty())
            {
               level++;
               q.push(NULL);
            }
        }
        else{
            cout<<front->data;
            if(front->left!=NULL)
            {
                  q.push(front->left);
            }
            if (front->right!=NULL)
            {
                q.push(front->right);
            }
            
        }
    }
    
 } 
    
 void bottomView(Node* root)
 {
      if(root==NULL) return;
       queue<pair<Node*,int>>q;
       q.push({root,0});
       map<int,int>m;
       while(q.size()>0)
       {
           Node* curr=q.front().first;
           int currdst=q.front().second;
           q.pop();
           
            m[currdst]=curr->data;
        
           if(curr->left !=NULL)
           {
            q.push({curr->left,currdst - 1});
           }
           if(curr->right !=NULL)
           {
                q.push({curr->right,currdst + 1});
           }
       }
       
    // Print top view
    for (auto it : m) {
        cout << it.second << " ";
    }
    cout << endl;
 }


  void leftView(Node* root, vector<int>& ans,int level)
  {
    if(root==NULL) return ;
 
     
     if(ans.size()==level)
     {
        ans.push_back(root->data);
     }
     leftView(root->left,ans,level+1);
     leftView(root->right,ans,level +1);


  }
  
  void rightView(Node* root, vector<int>& ans,int level)
  {
    if(root==NULL) return ;
 
     
     if(ans.size()==level)
     {
        ans.push_back(root->data);
     }
      leftView(root->right,ans,level +1);

     leftView(root->left,ans,level+1);
    

  }
  Node* createTree() {
    /*
           1
         /   \
        2     3
       / \   / \
      4   5 6   7
    */
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    return root;
}

int main() {
    Node* root = createTree();

    cout << "Preorder Traversal: ";
    preOrderTraversal(root);
    cout << "\n";

    cout << "Inorder Traversal: ";
    inOrderTraversal(root);
    cout << "\n";

    // cout << "\nLevel Order Traversal:\n";
    // levelTraversal(root);

    vector<int> ans;
    leftView(root, ans, 0);
    bottomView(root);
    rightView(root, ans, 0);

    cout << "\nLeft View of the Tree: ";
    for (int val : ans) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}