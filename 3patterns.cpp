#include<iostream>
using namespace std;
int main()
{
    //Pattern 1
    for (int i=1;i<=4;i++){
        for (int j=1;j<=4;j++){
            cout<<j<<" ";
        }cout<<endl;
    }cout<<endl<<endl;

    //Pattern 2
    for (int i=1;i<=4;i++){
        for (int j=1;j<=i;j++){
            cout<<'*'<<" ";
        }cout<<endl;
    }cout<<endl<<endl;

    //Pattern 3
    for (int i=1;i<=4;i++){
        for (int j=i;j>0;j--){
            cout<<j<<" ";
        }cout<<endl;
    }cout<<endl<<endl;

    //Pattern 4
    int space=3;
    for (int i=1;i<=4;i++){
        for (int s=1;s<=space;s++){
            cout<<"  ";
        }space--;
        for (int k=1;k<=i;k++){
            cout<<"*"<<" ";
        }cout<<endl;
    }cout<<endl<<endl;

    return 0;
}