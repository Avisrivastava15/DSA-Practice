#include<iostream>
using namespace std;

class Hero{
    private:
    int health;

    public:
    char level;
    
    void setHealth(int h){         //setter
        health=h;
    }

    int getHealth(){               //getter
        return health;
    }
};

int main()
{
    //Creation of object using static allocation
    Hero h1;
    h1.setHealth(70);
    h1.level='A';

    //Creation of object using dynamic allocation
    Hero * h2=new Hero;
    h2->level='B';
    h2->setHealth(100);

    cout<<"Size of h1: " << sizeof(h1)<< endl;
    cout<<"Health of h1: " <<h1.getHealth()<< endl;
    cout<<"Level of h1: " <<h1.level << endl;
    cout<<endl;

    cout<<"Size of h2: " << sizeof(*h2)<< endl;
    cout<<"Health of h2: " <<(*h2).getHealth()<< endl;
    cout<<"Level of h2: " <<h2->level << endl;
    cout<<endl;
    
    
    return 0;
} 