#include<iostream>
using namespace std;

void printArray(int arr[],int n){
    for (int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
}

int findMax(int arr[],int n){
    int max=INT8_MIN;
    for (int i=0;i<n;i++){
        if (max<arr[i]){
            max=arr[i];
        }
    }
    return max;
}

int findMin(int arr[],int n){
    int min=INT8_MAX;
    for (int i=0;i<n;i++){
        if (min>arr[i]){
            min=arr[i];
        }
    }
    return min;
}

void update(int arr[],int n){    //pass by reference
    arr[0]=120;
}

int sumAll(int arr[],int n){
    int sum=0;
    for (int i=0;i<n;i++){
        sum+=arr[i];
    }
    return sum;
}

int main()
{
    int arr[]={1,2,3,4,5};
    int size=sizeof(arr)/sizeof(int);
    printArray(arr,size);
    cout<<"Largest element in the array is "<<findMax(arr,size)<<endl;
    cout<<"Smallest element in the array is "<<findMin(arr,size)<<endl;
    update(arr,size);
    cout<<"Updated array: ";
    printArray(arr,size);
    cout<<"Sum of all elements in the array is "<<sumAll(arr,size)<<endl;
    return 0;
}