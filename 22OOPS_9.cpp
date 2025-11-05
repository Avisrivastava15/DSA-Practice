#include<iostream>
using namespace std;

class Animal{
    public:
    int age;
    int weight;

    void speak(){
        cout<<"Speaking \n";
    }
};

class Dog : public Animal{             //single inheritance


};

class German_Shephard : public Dog{     //multi level inheritance


};

int main()
{
    Dog d;
    d.speak();
    cout<<d.age<<endl;

    German_Shephard g;
    g.speak();

    return 0;
}