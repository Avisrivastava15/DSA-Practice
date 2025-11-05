#include<iostream>
using namespace std;
int main()
{
    int arr[]={5,6,7,4,3,2,1,8,9};
    int n=sizeof(arr)/sizeof(int);
    for (int i=0;i<n-1;i++){
        for (int j=i+1;j<n;j++){
            if (arr[i]>arr[j]){
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }

    for (int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}