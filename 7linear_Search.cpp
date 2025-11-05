#include<iostream>
using namespace std;

void linearSearch(int arr[],int n,int ele){
    int flag=0;
    for (int i=0;i<n;i++){
        if (arr[i]==ele){
            cout<<"Element is present at index "<<i<<endl;
            flag=1;
            break;
        }
    }
    if (flag==0){
        cout<<"Element is not prsent "<<endl;
    }
}

int main()
{
    int arr[]={1,2,3,4,5};
    int size=sizeof(arr)/sizeof(int);
    linearSearch(arr,size,6);
    linearSearch(arr,size,5);
    return 0;
}