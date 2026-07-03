#include<iostream>
using namespace std;
int Delete(){
    int answer=arr[i];
    int arr[1]=arr[size];
    size--;
    int index=1;
    while(index<size)
    {
        int leftIndex=2*index;
        int rightIndex=2*index+1;
       int  largetstIndex= index;
        if(leftIndex<=size && arr[leftIndex]>arr[index])
        {
       largetstIndex=leftIndex;

        }
        if(rightIndex<=size && arr[rightIndex]>arr[index])
        {
           largetstIndex= rightIndex;
        }
        if( largetstIndex==index)
        {
            break;
        }
        else{
            swap(arr[largetstIndex],arr[index]);
            index=largetstIndex;
        }
    }
    return answer;
}
int main()
{
    Heap h(20);
    h.insert(10);
    h.insert(20);
    h.insert(5);
    h.insert(11);
    h.insert(6);

    int ans=h.Delete();
    cout<<"ans:"<<ans<<endl;
    h.printHeap();
    retrurn 0;
}