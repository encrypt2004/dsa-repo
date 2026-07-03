// #include<iostream>
// using namespace std;

// struct node {
//     int data;
//     node* next;
//     node(int val) {
//         data = val;
//         next = NULL;
//     }
// };
// int length(node* head)
// {
//     node* temp= head;
//     int len=0;
//     while(temp!=NULL)
//     {
//         len++;
//         temp=temp->next;
//     }
//     return len  ;
// }
//  node* nodeFromEnd( node* head,int posFromEnd)
//  {
//     node *temp= head;
//     int pos=0;
//     int end=length(head)-posFromEnd -1;
//     while(end--)
//     {
//         temp=temp->next;
//     }
//     node * ans=temp;
//     return ans;
//  }

// int main()
// {
//     node* head = new node(1);
//     head->next = new node(2);
//     head->next->next = new node(3);
//     head->next->next->next = new node(4);
//     head->next->next->next->next = new node(5);
//     head->next->next->next->next->next = new node(6);

//     int k = 2;
//     node* result = nodeFromEnd(head, k);

//     if (result)
//         cout << k << "th node from end is: " << result->data << endl;
//     else
//         cout << "Position is out of bounds." << endl;
// }











#include <iostream>
using namespace std;

struct node {
    int data;
    node* next;
    node(int val) {
        data = val;
        next = NULL;
    }
};

// Function to return the kth node from the end
node* nodeFromEnd(node* head, int k) {
    if (!head || k <= 0) return NULL;

    node* fast = head;
    node* slow = head;

    // Move fast pointer k steps ahead
    for (int i = 0; i < k; ++i) {
        if (!fast) return NULL; // k is greater than the length of the list
        fast = fast->next;
    }

    // Move both fast and slow one step at a time
    while (fast) {
        slow = slow->next;
        fast = fast->next;
    }

    // Slow is now at the kth node from the end
    return slow;
}

int main() {
    // Creating linked list: 1 -> 2 -> 3 -> 4 -> 5 -> 6
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);
    head->next->next->next = new node(4);
    head->next->next->next->next = new node(5);
    head->next->next->next->next->next = new node(6);

    int k = 2;
    node* result = nodeFromEnd(head, k);

    if (result)
        cout << k << "th node from end is: " << result->data << endl;
    else
        cout << "Position is out of bounds." << endl;

    return 0;
}
