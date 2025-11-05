#include<iostream>
using namespace std;

#define PI 3.14
int score=15;

void a(int& i){
    cout<<i<<endl;
    cout<<"Score in a= "<<score<<endl;
    score++;           //incrementing value of score in function a but its value gets updated everywhere
}

void b(int& i){
    cout<<i<<endl;
    cout<<"Score in b= "<<score<<endl;
}

int main()
{
    double r=2.5;
    double area= PI*r*r;
    cout<<"Area= "<<area<<endl;

    int i=5;
    cout<<"Score in main= "<<score<<endl;
    a(i);
    b(i); 

    return 0;
}