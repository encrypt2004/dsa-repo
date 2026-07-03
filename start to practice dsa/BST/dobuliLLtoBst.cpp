#include<iostream>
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
  
   Node*   createBstUsingDLL( Node* &head,int n)
   {
       if(head==NULL || n<=0)
       {
        return NULL;
       }
       // create first left
      Node* leftBST= createBstUsingDLL(head,n/2);
       
      // create node
      Node* root=  head;
      root->left=leftBST;
      head=head->right;
      
      cout<<head->data<<" ";
      // create right side
         Node* rightBST= createBstUsingDLL(head,n-n/2-1);
         root->right=rightBST;
    }

    
// Inorder traversal to test correctness
void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
int main()
{
    Node* first= new Node(10);
    Node* second = new  Node(20);
      Node* third= new Node(30);
        Node* fourth= new Node(40);
          Node* fifth= new Node(50);

          first->right=second;
          second->left=first;
          second->right=third;
          third->left =second;
          third->right=fourth;
          fourth->left=third;
          fourth->right=fifth;
          fifth->left=fourth;

          Node* head= first;
          int n=5;
    Node* root =createBstUsingDLL(head, n);

          
    cout << "Inorder traversal of BST: ";
    inorder(root);  // Should print sorted order
    cout << endl;

    return 0;
}