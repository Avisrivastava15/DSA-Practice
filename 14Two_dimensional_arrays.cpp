#include<iostream>
using namespace std;
#include <limits>

bool isPresent(int arr[][3],int target,int row,int col){
    for (int i=0; i<row; i++){
        for (int j=0; j<col; j++){
            if (arr[i][j]==target){
                return 1;
            }
        }
    }
    return 0;
}

void printRowWiseSum(int arr[][3],int row ,int col){
    for (int i=0;i<2;i++){
        int sum=0;
        for (int j=0;j<3;j++){
            sum+=arr[i][j];
        }
        cout<<"Sum of row "<<i+1<<"= " <<sum<<endl;
    }
}

int largestRowSum(int arr[][3],int row , int col){
    int maxi=-999999;
    for (int i=0;i<2;i++){
        int sum=0;
        for (int j=0;j<3;j++){
            sum+=arr[i][j];
        }
        maxi=max(sum,maxi);
    }
    return maxi;

}

int main()
{
    //int arr[2][3]={1,2,3,4,5,6};
    //int arr[2][3]={{1,2,3},{4,5,6}};

    //Create 2D array
    int arr[2][3];

    //Taking input
    cout<<"Enter elements in 2D array: ";
    for (int i=0;i<2;i++){
        for (int j=0;j<3;j++){
            cin>>arr[i][j];
        }
    }

    //Printing output
    for (int i=0;i<2;i++){
        for (int j=0;j<3;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }cout<<endl;

    cout<<"Enter the element to search ";
    int target;
    cin>>target;

    if (isPresent(arr ,target,2,3)){
        cout<<"Element is present in matrix"<<endl;
    }
    else{
        cout<<"Element is not present in matrix"<<endl;
    }

    printRowWiseSum(arr,2,3);

    //Printig Largest Row Sum
    cout<<"Largest sum among all rows= "<<largestRowSum(arr,2,3)<<endl;

    return 0;
}