#include<iostream>
using namespace std;

class A{
    public:
    void sayHello(){
        cout<<"Hello Avi "<<endl;
    }
    void sayHello(string name){                 //Operator Overloading
        cout<<"Hello "<<name<<endl;
    }
};

class B{
    public:
    int a;
    int b;
    
    int add(){
        return a+b;
    }

    void operator+ (B &obj){              //Operator Overloading
        int value1= this->a;
        int value2= obj.a;

        cout<<"Output= "<<value2-value1<<endl;
        
    }
};

class Animal{
    public :
    void speak(){
        cout<<"Speaking"<<endl;
    }
};

class Dog: public Animal{
    public :
    void speak(){
        cout<<"Barking"<<endl;
    }
};

int main()
{
    A obj;
    obj.sayHello();
    obj.sayHello("Krishna");

    B obj1,obj2;
    obj1.a=4;
    obj2.a=7;

    obj1 + obj2;

    Dog d;
    d.speak();
    return 0;
}