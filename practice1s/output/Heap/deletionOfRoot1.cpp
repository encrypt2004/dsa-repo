#include<iostream>
using namespace std;

class Heap {
private:
    int *arr;
    int size;
    int capacity;

    // Helper function to maintain heap property
    void heapify(int index) {
        int leftIndex = 2 * index;
        int rightIndex = 2 * index + 1;
        int largestIndex = index;

        if (leftIndex <= size && arr[leftIndex] > arr[largestIndex]) {
            largestIndex = leftIndex;
        }
        if (rightIndex <= size && arr[rightIndex] > arr[largestIndex]) {
            largestIndex = rightIndex;
        }

        if (largestIndex != index) {
            swap(arr[largestIndex], arr[index]);
            heapify(largestIndex);
        }
    }

public:
    Heap(int capacity) {
        this->capacity = capacity;
        arr = new int[capacity + 1];  // 1-indexed heap
        size = 0;
    }

    // Insert an element into the heap
    void insert(int value) {
        if (size >= capacity) {
            cout << "Heap is full!" << endl;
            return;
        }

        size++;
        arr[size] = value;

        int index = size;
        while (index > 1 && arr[index] > arr[index / 2]) {
            swap(arr[index], arr[index / 2]);
            index = index / 2;
        }
    }

    // Delete the root (max) element from the heap
    int Delete() {
        if (size == 0) {
            cout << "Heap is empty!" << endl;
            return -1;
        }

        int rootValue = arr[1];
        arr[1] = arr[size];
        size--;

        heapify(1); // Maintain the heap property starting from the root

        return rootValue;
    }

    // Print the heap
    void printHeap() {
        for (int i = 1; i <= size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // Destructor to free allocated memory
    ~Heap() {
        delete[] arr;
    }
};

int main() {
    Heap h(20);
    h.insert(10);
    h.insert(20);
    h.insert(5);
    h.insert(11);
    h.insert(6);

    int ans = h.Delete();
    cout << "Deleted root: " << ans << endl;
    h.printHeap();

    return 0;
}
