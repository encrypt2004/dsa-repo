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

void PreOrderTraversal(Node* root)
{
    //BASE CASE
    if(root==NULL)
    {
        return;
    }
    //NLR
          
    //N
    cout<<root->data<<" ";
      //L
   PreOrderTraversal(root->left);
    //R
     PreOrderTraversal(root->right);
}

void postOrderTraversal(Node* root)
{
    if(root ==NULL)
    {
        return;
    }
    //lrn
   
    //l
 postOrderTraversal(root->left);
    //r
     postOrderTraversal(root->right);
    //n
     cout<<root->data<<" ";
}

void inOrderTraversal(Node* root)
{
    if(root==NULL)
    {
        return;
    }
    //lnr
    //l
    inOrderTraversal(root->left);
    //n
    cout<<root->data<<" ";
    //r
     inOrderTraversal(root->right);
}
void levelOrderTraversal( Node* root)
{
if(root== NULL)
{
    queue<Node*>q;
    q.push(root);
    Node* temp=q.front();
    q.pop();
    if(temp==NULL){
        if(!q.empty())
        {
            q.push(NULL);
        }
    }
   else{
    cout<<temp->data;
     if(temp->left!=NULL){
        q.push(temp->left);
    }
    if(temp->right!=NULL)
    {
        q.push(temp->right);
    }
   }

}
}
Node* createTree(){
    cout<<"Enter the alue for Node:";
    int value;
    cin>>value;
    if(value==-1)
    {
        return NULL;
    }
    Node* root=new Node(value);
    cout<<"Entering in left of"<<value<<endl;
    root->left=createTree();
    cout<<"entering in right:"<<value<<endl;
    root->right=createTree();
}
int main(){
    Node* root= createTree();
    levelOrderTraversal(root);
    return 0;
}