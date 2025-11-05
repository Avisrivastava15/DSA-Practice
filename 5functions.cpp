#include<iostream>
using namespace std;

int power(int a , int b){
    int ans=1;
    for (int i=1;i<=b;i++){
        ans=ans*a;
    }
    return ans;
}

int main()
{
    cout<<"2 raiswed to the power 4= "<<power(2,4)<<endl;
    return 0;
}