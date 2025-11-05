#include<iostream>
using namespace std;

class Hero{
    public:
    char level;
    int health;

   
};

int main()
{
    //Creation of object
    Hero h1;

    h1.health=70;
    h1.level='A';

    cout<<"Size of h1: " << sizeof(h1)<< endl;
    cout<<"Health of h1: " << h1.health<< endl;
    cout<<"Level of h1: " <<h1.level << endl;
    
    return 0;
} 