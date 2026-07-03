#include<iostream>
#include<climits>
using namespace std;
// Define node structure
struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = NULL;
    }
};
class info{
    public:
    int maxVal;
    bool isHeap;
    info(int a, bool b)
    {
        this->maxVal=a;
        this->isHeap=b;
    }
    info checkIfHeap(Node* root)
    {
        if(root==NULL){
            // info temp;
            // temp.maxVal=INT_MIN;
            // temp.isHeap=true;
            // return temp;
            return info(INT_MIN,true);
        }
        if(root->left==NULL && root->right==NULL)
        {
            // info temp;
            // temp.maxVal=INT_MIN;
            // temp.isHeap=true;
            // return temp;
             return info(INT_MIN,true);
        }
        info leftAns=checkIfHeap(root->left);
        info rightAns=checkIfHeap(root->right);
        
        if(root->data>leftAns.maxVal && root->data>rightAns.maxVal && leftAns.isHeap && rightAns.isHeap)
        {
            // info ans;
            // ans.maxVal=root->data;
            // ans.isHeap=true;
            return info(root->data,true);
        }
        else{
    int maxChild = max(root->data, max(leftAns.maxVal, rightAns.maxVal));
            return info(maxChild,false);
        }
    }
}
int main() {
   Node* root = new Node(10);
    root->left = new Node(9);
    root->right = new Node(8);
    root->left->left = new Node(7);
    root->left->right = new Node(6);
    info checker(0, false);  // create an object to call member function
    info result = checker.checkIfHeap(root);  // call checkIfHeap
    if (result.isHeap)
        cout << "The tree is a max-heap.\n";
    else
        cout <<"The tree is NOT a max-heap.\n";
    return 0;
}
