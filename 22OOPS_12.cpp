#include<iostream>
using namespace std;

class Parent1{
    public :
    int age;
    int height;
    int weight;
    void speak(){
        cout<<"Speaking \n";
    }
};


class Parent2{
    public :
    
    void dance(){
        cout<<"Dancing \n";
    }
};

//Hybrid inheritance


    //     Parent1   Parent2
    //     /    \    /
    // child1  Child2


class child1:public Parent1 {};

class Child2: public Parent1,public Parent2{};
int main()
{

    child1 obj1;
    Child2 obj2;

    obj1.speak();
    obj2.speak();
    obj2.dance();
    
    return 0;
}