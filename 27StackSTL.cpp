#include<iostream>
#include <stack>
using namespace std;

int main()
{
    //creation of stack
    stack <int> s;

    //push operation
    s.push(2);
    s.push(3);

    //pop
    s.pop();

    //printing top element
    cout<<"Top element= "<<s.top()<<endl;

    if (s.empty()){
        cout<<"Stack is empty"<<endl;
    }
    else{
        cout<<"Stack is not empty\n";
    }

    cout<<"Size of stack is "<<s.size()<<endl;

    
    return 0;
}