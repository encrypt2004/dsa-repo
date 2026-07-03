#include<iostream>
#include<vector>
#include<climits>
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
Node* build(vector<int>preOrder, int max , int min, int &i)
{
    if(i>preOrder.size())
    {
        return NULL;
    }
    if(preOrder[i]>min && preOrder[i]<max)
    {
       root=new Node(preOrder[i++]);

    root->left=build(preOrder,min,root->val, i);
    root->right=build(preOrder,root->val,max,i);
    return root;
}
return NULL;
}
Node* bstFromPreOrder(vector<int> &preOrder)
{
    int max=INT_MAX;
    int min=INT_MIN;
    int i=0;
    return build(preOrder, max, min,i);
}

int main()
{
    vector<int>preOrder={8,5,1,7,10,12};

    Node* ans= bstFromPreOrder(preOrder);

    inorder(ans);
    cout << endl;

    return 0;
}