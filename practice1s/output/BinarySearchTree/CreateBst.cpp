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
Node* insertIntoBst(Node*root, int data)
{
    if(root==NULL)
    {
        root=new Node(data);
        return root;
    }
    if(data< root->data)
    {
        root->left=insertIntoBst(root->left,data);
    }
    if(data >root->data)
    {
        root->right=insertIntoBst(root->right,data);
    }
    return root;
}
void CreateBst(Node* &root )
{
    cout<<"enter the data";
    int data;
    cin>>data;
    while(data!=-1)
    {
        root=insertIntoBst(root, data);
          cout << "Enter data (-1 to stop): ";
        cin>>data;
    }
}

void LevelOrderTraversal(Node* root)
{
    if(root==NULL)
    {
        return;
    }
    queue<Node*>q;
    q.push(root);
    while(!q.empty())
    {
      Node* temp=q.front();
        q.pop();
        if(temp==NULL)
        {
           if(!q.empty())
           {
            cout<<endl;
            q.push(NULL);
           }
        }
        else{
            cout<<temp->data<<" " ;
            if(temp->left!=NULL)
            {
                q.push(root->left);
            }
            if(temp->right!=NULL) 
            {
                q.push(temp->right);
            }
        }
    }
}
int main()
{
    Node* root=NULL;
    CreateBst(root);
    LevelOrderTraversal(root);
    return 0;
}