// #include<iostream>
// using namespace std;
//  class heap{
//     public:
//    {
//     int *arr;
//     int size;
//    }
//    heap(capacity)
//    {
//     this->arr=new int[capacity]
//     this->capacity=capacity;
//     this->size=0;
//    }
//    void insert(int val)
//    {
//     // first check the overflow condition
//     if(size==capacity)
//     {
//         cout<<"overflwo heap"<<endl;
//     }
//     return;
//        // size increase krna hai
//    size++;

//     int index=size;
//     arr[index]=val;
//     while(index>1)
//     {
//         int parrentIndex=index/2;
//         if(arr[index]>arr[parrentIndex])
//         {
//             swap(arr[index],arr[parrentIndex])
//             index=parrentIndex;
//         }
//         {
//             else{
//                 break;
//             }
//         }
//     // }
//     }
//    }

//  }
//  int main(){
//     heap h(20);
//     h.insert(10);
//     h.insert(20);
//     h.insert(30);
//     h.insert(5);
//     h.insert(11);
//     h.insert(6);
//     cout<<"printing the content of heap"<<endl;
//     for(int i=0;i<6;i++)
//     {
//         cout<<h[i]<<" ";
//     }
//     return 0;
//  }


#include <iostream>
using namespace std;

class Heap {
private:
    int* arr;
    int size;
    int capacity;

public:
    Heap(int capacity) {
        this->arr = new int[capacity + 1]; // index starts from 1
        this->capacity = capacity;
        this->size = 0;
    }

    void insert(int val) {
        // Overflow condition
        if (size == capacity) {
            cout << "Overflow heap" << endl;
            return;
        }

        size++;
        int index = size;
        arr[index] = val;

        // Heapify up
        while (index > 1) {
            int parentIndex = index / 2;
            if (arr[index] > arr[parentIndex]) {
                swap(arr[index], arr[parentIndex]);
                index = parentIndex;
            } else {
                break;
            }
        }
    }

    void printHeap() {
        for (int i = 1; i <= size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    ~Heap() {
        delete[] arr;
    }
};


int delete(){
    int ans=arr[1];
    arr[1]=arr[size];
    size--;
    
    while(index<size)
    {
      int leftIndex=2*index;
      int rightindex=2*index+1;
      int largestIndex=index;
      if(leftIndex<size && arr[largestIndex]<arr[leftIndex])
      {
        largestIndex=leftIndex;
      }
      if(rightindex<size && arr[rightindex]>arr[largestIndex])
      {
        
      }
    }
}
int main() {
    Heap h(20);
    h.insert(10);
    h.insert(20);
    h.insert(30);
    h.insert(5);
    h.insert(11);
    h.insert(6);

    cout << "Printing the content of heap:" << endl;
    h.printHeap();

    return 0;
}
