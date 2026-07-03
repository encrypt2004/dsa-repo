#include<iostream>
#include<queue>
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

  

  int find(int inorder[], int inStart, int inEnd, int element) {
    for (int i = inStart; i <= inEnd; i++) {
        if (inorder[i] == element)
            return i;
    }
    return -1;
}Node* createAbinaryTreeFromPreOrderANDinorder(int preOrder[], int inOrder[], int& preIndex, int inStart, int inEnd, int size) {
    if (preIndex >= size || inStart > inEnd)
        return NULL;

           int element=preOrder[preIndex++];
          int position =find(inOrder,inStart,inEnd,element);
          
          Node* root=new Node(element);

          root->left= createAbinaryTreeFromPreOrderANDinorder(preOrder,inOrder, preIndex, inStart, position - 1, size);

           root->right= createAbinaryTreeFromPreOrderANDinorder(preOrder,inOrder, preIndex,  position + 1, inEnd , size);
           
           return root;
    }
    
int main() {
    // Given preorder and inorder
    int preOrder[] = {1, 2, 4, 5, 3};
    int inOrder[] = {4, 2, 5, 1, 3};
    int size = 5;
    int preIndex = 0;

    // Create tree
    Node* root = createAbinaryTreeFromPreOrderANDinorder(preOrder, inOrder, preIndex, 0, size - 1, size);

    cout << "Preorder Traversal: ";
    preOrderTraversal(root);
    cout << endl;

    cout << "Inorder Traversal: ";
    inOrderTraversal(root);
    cout << endl;

    return 0;
}

// #include <iostream>
// #include <queue>
// #include <vector>
// using namespace std;

// class Node {
// public:
//     int data;
//     Node* left;
//     Node* right;

//     Node(int val) {
//         data = val;
//         left = NULL;
//         right = NULL;
//     }
// };

// // Preorder traversal (NLR)
// void preOrderTraversal(Node* root) {
//     if (root == NULL) return;
//     cout << root->data << " ";
//     preOrderTraversal(root->left);
//     preOrderTraversal(root->right);
// }

// // Inorder traversal (LNR)
// void inOrderTraversal(Node* root) {
//     if (root == NULL) return;
//     inOrderTraversal(root->left);
//     cout << root->data << " ";
//     inOrderTraversal(root->right);
// }

// // Find index of element in inorder array
// int find(int inorder[], int inStart, int inEnd, int element) {
//     for (int i = inStart; i <= inEnd; i++) {
//         if (inorder[i] == element)
//             return i;
//     }
//     return -1;
// }

// // Create tree from preorder and inorder
// Node* createAbinaryTreeFromPreOrderANDinorder(int preOrder[], int inOrder[], int& preIndex, int inStart, int inEnd, int size) {
//     if (preIndex >= size || inStart > inEnd)
//         return NULL;

//     int element = preOrder[preIndex++];
//     Node* root = new Node(element);
//     int position = find(inOrder, inStart, inEnd, element);

//     root->left = createAbinaryTreeFromPreOrderANDinorder(preOrder, inOrder, preIndex, inStart, position - 1, size);
//     root->right = createAbinaryTreeFromPreOrderANDinorder(preOrder, inOrder, preIndex, position + 1, inEnd, size);

//     return root;
// }

// int main() {
//     int preOrder[] = {1, 2, 4, 5, 3};
//     int inOrder[] = {4, 2, 5, 1, 3};
//     int size = 5;
//     int preIndex = 0;

//     Node* root = createAbinaryTreeFromPreOrderANDinorder(preOrder, inOrder, preIndex, 0, size - 1, size);

//     cout << "Preorder Traversal: ";
//     preOrderTraversal(root);
//     cout << endl;

//     cout << "Inorder Traversal: ";
//     inOrderTraversal(root);
//     cout << endl;

//     return 0;
// }
