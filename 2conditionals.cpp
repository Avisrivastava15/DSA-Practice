#include<iostream>
using namespace std;
int main()
{

    int age=65;
    if (age >=18){
        cout<<"You can vote"<<endl;
    }
    else{
        cout<<"You cannot vote"<<endl;
    }

    cout<<"Enter a value ";
    int a;
    cin>>a;
    if (a>0){
        cout<<"a is positive"<<endl;
    }
    else if (a==0){
        cout<<"a is equal to zero"<<endl;
    }
    else{
        cout<<"a is negative"<<endl;
    }

    return 0;
}