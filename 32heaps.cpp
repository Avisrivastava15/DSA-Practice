#include<iostream>
#include <queue>
using namespace std;

class Heap{
    public:
    int arr[100];
    int size=0;

    void insert(int val){
        size++;
        int index=size;
        arr[index]=val;

        while (index>1){
            int parent = index/2;

            if (arr[parent] < arr[index]){
                swap(arr[parent],arr[index]);
                index=parent;
            }
            else {
                return;
            }
        }
    }

    void print(){
        for (int i=1;i<=size; i++){
            cout<<arr[i]<<" ";
        }cout<<endl;
    }

    void deleteRoot(){
        if (size==0) cout<<"Nothing to delete..."<<endl;

        arr[1]=arr[size];
        size--;

        int index=1;

        while (index < size){
            int leftIndex=2*index;
            int rightIndex=2*index +1;

            if (leftIndex < size && rightIndex < size && arr[leftIndex] < arr[rightIndex]){
                swap (arr[index], arr[rightIndex]);
                index=rightIndex;
            }
            else if (leftIndex < size && rightIndex < size && arr[leftIndex] > arr[rightIndex]){
                swap(arr[index],arr[leftIndex]);
                index=leftIndex;
            }
            else if (leftIndex<size && arr[index] < arr[leftIndex]){
                swap(arr[index],arr[leftIndex]);
                index=leftIndex;
            }
            else if (rightIndex < size && arr[index< arr[rightIndex]]){
                swap(arr[index],arr[rightIndex]);
                index=rightIndex;
            }
            else {
                return;
            }
        }
    }
};

void heapify(int arr[], int n, int i){
    int largest=i;
    int left=2*i;
    int right=2*i+1;

    if (left <= n && arr[largest] < arr[left]) largest=left; 
    if (right <= n && arr[largest] < arr[right]) largest=right;

    if (largest != i)  {
        swap(arr[largest],arr[i]);
        heapify (arr,n,largest);
    }
}

void heapSort(int arr[],int n){
        int size=n;

        while (size>1){
            //step 1: swap
            swap(arr[size],arr[1]);

            //step 2
            size--;

            heapify(arr,size,1);
        }
}

int main()
{
    Heap h;
    h.insert(50);
    h.insert(55);
    h.insert(53);
    h.insert(52);
    h.insert(54);
    h.print();

    h.deleteRoot();
    h.print();

    int arr[6]={-1,54,53,55,52,50};
    int n=5;

    //heap creation
    for (int i=n/2;i>0;i--){
        heapify(arr,n,i);
    }
    cout<<"Printing the array..."<<endl;
    for (int i=1;i<=n;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;

    heapSort(arr,n);

    cout<<"Printing sorted array..."<<endl;
    for (int i=1;i<=n;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;

    cout<<"Using priority queue here.."<<endl;
    priority_queue <int>pq; //max heap

    pq.push(4);
    pq.push(2);
    pq.push(5);
    pq.push(3);

    cout<<"Element at top : "<<pq.top()<<endl;
    pq.pop();
    cout<<"Element at top : "<<pq.top()<<endl;

    cout<<"Size is :"<<pq.size()<<endl;

    if (pq.empty()) cout<<"pq is empty"<<endl;
    else cout<<"pq is not empty"<<endl;

    //min heap
    priority_queue<int, vector <int>,greater <int> > minHeap;

    minHeap.push(4);
    minHeap.push(2);
    minHeap.push(5);
    minHeap.push(3);

    cout<<"Element at top : "<<minHeap.top()<<endl;
    minHeap.pop();
    cout<<"Element at top : "<<minHeap.top()<<endl;

    cout<<"Size is :"<<minHeap.size()<<endl;

    if (minHeap.empty()) cout<<"minHeap is empty"<<endl;
    else cout<<"minHeap is not empty"<<endl;


    return 0;
}