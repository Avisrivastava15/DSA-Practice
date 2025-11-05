#include<iostream>
using namespace std;
int main()
{
    cout<<"Hello World"<<endl;
    int a=123;
    cout<<a<<endl;

    char b='a';
    cout<<b<<endl;

    bool b1=true;
    cout<<b1<<endl;

    float f=1.2;
    cout<<f<<endl;

    double d =1.23;
    cout<<d<<endl;

    int size=sizeof(d);
    cout<<"Size of d="<<size<<endl;

    //type casting
    int tc=b;
    cout<<"ASCII value of character stored in b="<<tc;
    return 0;
}