#include<iostream>
using namespace std;

class Animal{
    public:
    int age;
    int weight;

    void bark(){
        cout<<"Barking \n";
    }
};

class Human{           
    public:
    string color;

    void speak(){
        cout<<"Speaking \n";
    }

};

class Hybrid: public Animal, public Human{          //multiple inheritance

};


int main()
{
    Hybrid obj1;
    obj1.speak();
    obj1.bark();

    return 0;
}