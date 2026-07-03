#include <iostream>
#include <vector>
using namespace std;

class Node {
public:
    int data;
    Node *left, *right;
    Node(int x) {
        data = x;
        left = right = nullptr;
    }
};

// Function to find the predecessor and successor
// of a given key in BST and return them in a vector
int findPreSuc(Node* root, int key) {
  
    // If root is null, return empty vector
    if (!root)
        return 0;
        int succ=0;
       while(root)
       {
        if(root->data > key)
        {
            succ=root->data;
            root=root->left;
        }
        else{
            root=root->right;
        }
       }
       return succ;
    
}

int findPostSuc(Node* root, int k)
{
    if(!root) return 0;
    int preSucc=0;
    while(root)
    {
        if(root->data < k)
        {
            preSucc=root->data;
            root=root->right;
        }
        else{
            root=root->left;
        }
    }
}

int main() {
    int key = 65;   
  
    Node *root = new Node(50);
    root->left = new Node(30);
    root->right = new Node(70);
    root->left->left = new Node(20);
    root->left->right = new Node(40);
    root->right->right = new Node(80);
    root->right->left = new Node(60);

    // Find predecessor and successor
   int result = findPreSuc(root, key);

    cout<<"predesor is: "<<findPostSuc(root, 80);
cout<<result;

    return 0;
}