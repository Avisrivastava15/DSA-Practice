#include<iostream>
using namespace std;

class Parent{
    public :
    int age;
    int height;
    int weight;
    void speak(){
        cout<<"Speaking \n";
    }
};


//Hierarchial inheritance


    //     Parent
    //     /  \
    // child1  Child2


class child1:public Parent {};

class Child2: public Parent{};
int main()
{

    child1 obj1;
    Child2 obj2;

    obj1.speak();
    obj2.speak();
    
    return 0;
}