#include<iostream>
using namespace std;

void update1(int n){
    n++;
}

void update2(int &n){
    n++;
}

int main()
{

    /*
    int i=5;

    //Creating a reference variable
    int& j=i;

    cout<<i<<endl;
    i++;
    cout<<j<<endl;
    j++;
    cout<<i<<endl;
    */

   
   int n=5;
   cout<<"Before update1 "<<n<<endl;
   update1(n);
   cout<<"After update1"<<n<<endl;

   cout<<"Before update2 "<<n<<endl;
   update2(n);
   cout<<"After update2  "<<n<<endl;


    return 0;
}