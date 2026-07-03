#include<iostream>
#include<stack>
using namespace std;

class NStack
{
    private:
    int *arr;   // The main array where all stack elements are stored
    int *top;   // Array to store the indices of the top elements for each stack
    int *next;  // Array to store the next available position for each stack
    int freespot;  // The first available position in the array
    int n, s;   // n = number of stacks, s = size of the array
    
public:
    // Constructor to initialize stacks
    NStack(int N, int S) {
        n = N;   // Number of stacks
        s = S;   // Size of the array

        arr = new int[s];    // Allocate memory for the main array
        top = new int[n];    // Allocate memory for the top array
        next = new int[s];   // Allocate memory for the next array

        // Initialize top of all stacks to -1 (indicating empty stack)
        for (int i = 0; i < n; i++) {
            top[i] = -1;
        }

        // Initialize next array: each position points to the next available spot in the array
        for (int i = 0; i < s - 1; i++) {
            next[i] = i + 1;
        }
        next[s - 1] = -1;  // No next element after the last spot

        freespot = 0;   // The first free spot is at index 0
    }
  
 bool  push NStack(int m,int int x )
 {
    if(freespot==-1)
    {
        cout<<"overflow";
        return -1;
    }
    // find index
    index=freespot;
    // update freeespot
    freespot=next[index];

    // assing array
    arr[index]=x;

        // Update the next array to point to the previous top of stack m
        next[index] = top[m - 1];

        // Update the top of the stack m
        top[m - 1] = index;
 }
 return true;
}


int main() {
    int n, s;
    cout << "Enter the number of stacks: ";
    cin >> n;
    cout << "Enter the size of the array: ";
    cin >> s;

    NStack stacks(n, s);

    // Example usage of push and pop
    stacks.push(10, 1);  // Push 10 to stack 1
    stacks.push(20, 1);  // Push 20 to stack 1
    stacks.push(30, 2);  // Push 30 to stack 2

    stacks.peek(1);  // Should show top of stack 1 (20)
    stacks.peek(2);  // Should show top of stack 2 (30)

    stacks.pop(1);    // Pop from stack 1
    stacks.peek(1);   // Should show top of stack 1 (10)

    return 0;
}




























// NStack(int N,int S,int arr,int top,int next)
// {
//   int  n=N;
//  int  s=S;
//  arr=new int[s];

//  for(int i=0;i<n;i++)
//  {
//       top[i]=-1;
//  }
// }
// bool push(int x,int m ,int arr,int top,int next)
// {
//     if(freespot=-1)
//     {
//         return false;

//     }
//     // fnnd index
//     int index=freespot;

//     // update freespot
//     freespot=next[index];
    
//     // update next;
//     next[index]=top[m-1];
    
//     top[m-1]=index;
// }

// int main()
// {
//  int n,s,m;
//  int *arr;
//  int *top;
//  int *next;

//  int freespot;
//  bool 
// }