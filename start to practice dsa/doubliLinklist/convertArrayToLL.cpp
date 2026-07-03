#include<iostream>
#include<vector>
using namespace std;
class Node{
    public:
   int data;
   Node* back;
   Node* next;
   Node(int data1,Node* back1,Node*next1){
       data=data1;
       back=back1;
       next=next1;
   }
   public:
   Node(int data1)
   {
       data=data1;
       back=nullptr;
       next=nullptr;
   }
};
 Node*  ArrToLL(vector<int> &arr)
 {
    Node* head=new Node(arr[0]);
    Node* prev=head;
    for(int i=1;i<arr.size();i++)
    { 
       Node* temp= new Node(arr[i],prev,nullptr);
       prev->next=temp;
       temp->next=nullptr;
       prev=temp;
    }

    return head;
 }
 void print(Node* head){
    Node* temp=head;
    while(temp->next!=nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<endl;
 }
 Node* deleteHead(Node* head)
 {
   if(head==nullptr || head->next==nullptr) return nullptr;
     Node*prev=head;
    head=head->next;
    head->back=nullptr;
    prev->next=nullptr;
     delete prev;
     return head;
 }
 Node* deleteTail(Node* head)
 {
    if(head==NULL) return nullptr;
    if(head->next==NULL && head->back==NULL) return nullptr;
    Node* temp=head;
    while(temp->next!=nullptr)
    {
        temp=temp->next;
    }
    Node* backNode=temp->back;
    backNode->next=nullptr;
    delete temp;
    return head;
 }

 Node*delteKthNode(Node*head,int k)
 {
      if (head == NULL) return NULL;

    Node* temp=head;
    int cnt=0;
    while (temp!=NULL)
    {
        /* code */
        cnt++;
      if(cnt==k)
      break;
        temp=temp->next;
    }
    
    if (temp == NULL) return head;

  Node* nextElem=temp->next;
  Node* backElem=temp->back;
  // for single element
  if(backElem==NULL && nextElem==nullptr){
       
        delete temp;
        return nullptr;
    }
   else if(backElem==NULL) 
    {
       Node* newHead= deleteHead(head);
        return newHead;
    }
    else{
    backElem->next=nextElem;
    nextElem->back=backElem;
    temp->next=NULL;
    temp->back=NULL;
    }
    delete temp;
    return head;
 }




Node*InsertionBeforHead(Node* head,int val)
{
    Node* newHead= new Node(val,NULL,head);
    head->back=newHead;
    head=newHead;
    return newHead;

    //  Node* newHead= new Node(val);
    
    // head->back=newHead;
    // newHead->next=head;
    // newHead->back=NULL;
    // return newHead;
}
 
// Node*  InsertionBeforTail(Node* head,int val)
// {
//     Node*temp=head;
//     while(temp->next!=NULL)
//     {
//         temp=temp->next; 
//         //temp mera tail tk phuch gya hai
//     }
//    Node* tail=new Node(temp);
//    Node* secondLast= tail->back;

    

// }
int main()
{
 vector<int>arr={1,2,3,4,5,6,7,8,9,10};
 Node* head= ArrToLL(arr);
    print(head);
   head= deleteHead(head);
    print(head);
    head=deleteTail(head);
    print(head);
    // deleting kth node
    head=delteKthNode(head,7);
    print(head);
    head=InsertionBeforHead(head,10);
    print(head);
    // head= InsertionBeforTail(head,10);
    return 0;
}