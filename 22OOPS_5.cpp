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

    ~Hero(){
        cout<<"Destructor called";
    }

};
int main()
{
    Hero h1;

    Hero *h2=new Hero;

    return 0;
}