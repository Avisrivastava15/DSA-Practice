#include<iostream>
using namespace std;

//building class and hiding data is called encapsulation.
//Class having all data members as private is called fully encapsulated class

class Student{
    private:
    string name;
    int age;
    int height;

    public:
    int getAge(){
        return this->age;
    }
};

int main()
{
    Student first;

    cout<<"Code is fine";
    
    return 0;
}