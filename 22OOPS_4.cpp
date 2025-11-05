#include<iostream>
using namespace std;

class Hero{
    public:
    char level;
    int health;

    void print(){
        
        cout<<"Health is "<<health<<endl;
        cout<<"level is "<<level<<endl<<endl;
    }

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

    //Copy constructor (Defining is not compulsory)
    Hero (Hero & temp){
        cout<<"Copy constructor called "<<endl;
        this->health=temp.health;
        this->level=temp.level;
    }

};
int main()
{
    Hero h1(70,'C'); 
    cout<<"Details of h1-" <<endl; 
    h1.print();

    Hero h2(h1);        //copy constructor
    cout<<"Details of h2-" <<endl; 
    h2.print(); 


    
    Hero h3(10,'D');
    Hero h4(30,'B');

    cout<<"Details of h3-" <<endl; 
    h3.print();
    cout<<"Details of h4-" <<endl; 
    h4.print();

    h3=h4;                         //copy assignment operator

    cout<<"Details of h3-" <<endl; 
    h3.print();
    cout<<"Details of h4-" <<endl; 
    h4.print();

    return 0;
}