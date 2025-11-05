#include<iostream>
using namespace std;
int main()
{
    int row,col;
    cout<<"Enter rows and cols: ";
    cin>>row;
    cin>>col;
     int** arr=new int*[row];

    //Creating a 2D Array
     for (int i=0;i<row;i++){
        arr[i]=new int[col];
     }

    //Taking input
    cout<<"Enter elements :";
     for (int i=0;i<row;i++){
        for (int j=0;j<col;j++){
            cin>>arr[i][j];
        }
     }

     //Printing Output
     cout<<"2D Array: "<<endl;
     for (int i=0;i<row;i++){
        for (int j=0;j<col;j++){
            cout<<arr[i][j]<<" ";
        }cout<<endl;
     }cout<<endl;

     //Releasing memory
     for (int i=0;i<row;i++){
        delete [] arr[i];
     }

    return 0;
}