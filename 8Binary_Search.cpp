#include<iostream>
using namespace std;

int binarySearch(int arr[],int n,int key){
    int s=0;
    int e=n-1;
    while (s<=e){
        int mid=(s+e)/2;
        if (arr[mid]==key){
            return mid;
        }
        else if (arr[mid]>key){
            e=mid-1;
        }
        else{
            s=mid+1;
        }
    }
    return -1;
}

int main()
{
    int arr[]={8,10,12,21,27,34,42};
    int size=sizeof(arr)/sizeof(int);
    cout<<binarySearch(arr,size,34);
    return 0;
}