#include<iostream>
using namespace std;

// Define the structure of a node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    // Constructor
    Node(int val) {
        this->data = val;
        this->left = NULL;
        this->right = NULL;
    }
};

// Function to create a binary tree recursively
Node* createTree() {
    cout << "Enter the value of node (-1 for NULL): ";
    int data;
    cin >> data;

    // Base case for NULL
    if (data == -1) return NULL;

    // Create the node
    Node* root = new Node(data);

    // Recursively build the left subtree
    cout << "Enter left child of " << data << endl;
    root->left = createTree();

    // Recursively build the right subtree
    cout << "Enter right child of " << data << endl;
    root->right = createTree();

    return root;
}

int main() {
    Node* root = createTree();
    // You can add traversal here to verify tree creation
    return 0;
}
