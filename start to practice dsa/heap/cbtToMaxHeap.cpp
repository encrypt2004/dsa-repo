#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int data) {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

// void storeInorder(Node* root, vector<int>& inorder) {
//     if (root == NULL) return;
//     storeInorder(root->left, inorder);
//     inorder.push_back(root->data);
//     storeInorder(root->right, inorder);
// }




void  storeInorder(Node* root,vector<int>& inorder)
{
    if(root==NULL) return ;
    storeInorder(root->left,inorder);
    inorder.push_back(root->data);
    storeInorder(root->right,inorder);
}
Node* replaceUsingPostOrder(Node* root, vector<int>& in , int index)
{
    if(root==NULL) return;
    replaceUsingPostOrder(root->left, in,index);
    replaceUsingPostOrder(root->right,in, index);
    root->data=in[index];
}
Node* convertBSTIntoMaxHeap(Node* root){
    vector<int>inorder;
    storeInorder(root,inorder);
    int index=0;
    replaceUsingPostOrder(root, inorder,index);
    
    return root;
}
void printLevelOrder(Node* root) {
    if (root == NULL) return;
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* front = q.front();
        q.pop();
        cout << front->data << " ";

        if (front->left) q.push(front->left);
        if (front->right) q.push(front->right);
    }
}
int main()
{
   
    Node* root = new Node(4);
    root->left = new Node(2);
    root->right = new Node(6);
    root->left->left = new Node(1);
    root->left->right = new Node(3);
    root->right->left = new Node(5);
    root->right->right = new Node(7);

    root = convertBSTIntoMaxHeap(root);

    cout << "Level Order Traversal of Max Heap:\n";
    printLevelOrder(root);
    cout << endl;
    return 0;

}