#include<iostream>
using namespace std;
int main()
{
    int num=3;
    switch (num){
        case 1:
            cout<<"One";
            break;
        case 2:
            cout<<"Two";
            break;
        default:
            cout<<"Neither one nor two";
            break;
    }
    return 0;
}