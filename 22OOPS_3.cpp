#include<iostream>
using namespace std;

class Hero{
    public:
    char level;
    int health;

    Hero(){
        cout<<"Default Constructor called "<<endl;
    }

    //Parameterised constructor
    Hero(int health){
        this->health=health;                                   //this keyword stores the address of current object 
    }

    //Multiple parameterised constructor
    Hero(int health,char level){
        this->health=health;
        this->level=level;                                   
    }

};
int main()
{
    Hero h1(40);
    cout<< "Health of h1: " << h1.health<<endl<<endl;

    Hero h2(100,'A');
    cout<<"Health of h2: "<<h2.health<<endl;
    cout<<"level of h2: "<<h2.level<<endl<<endl;

    return 0;
}