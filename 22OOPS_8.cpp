#include<iostream>
using namespace std;

class Human{
    public:
    int age;
    int weight;
    int height;
    
    

    void setWeight(int w){
        weight=w;
    }
};

//inheritance
class Male : protected Human{                    
    public:
    string color;

    void sleep(){
        cout<<"Male sleeping "<<endl;
    }

    int getAge(){
        return this->age;
    }
};

int main()
{
    Male object1;

    cout<<object1.getAge()<<endl;;
    
    cout<<object1.color<<endl;
    object1.sleep();

    return 0;
}