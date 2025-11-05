#include<iostream>
using namespace std;

class Hero{
    public:
    char level;
    int health;
    static int timeToComplete;

    static int random(){
        return timeToComplete;
    }

    void print(){
        
        cout<<"Health is "<<health<<endl;
        cout<<"level is "<<level<<endl<<endl;
    }

    Hero(){
        cout<<"Default Constructor called "<<endl;
    }

    Hero(int health,char level){
        this->health=health;
        this->level=level;                                   
    }

};

int Hero::timeToComplete = 5;

int main()
{
    cout<<Hero::timeToComplete<<endl;

    // Hero h1;
    // cout<<h1.timeToComplete;          //This way is not recommended

    cout<<Hero :: random();

    return 0;
}