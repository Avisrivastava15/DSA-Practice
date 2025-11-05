#include<iostream>
using namespace std;

class Stack{
    public:
        int top;
        int*arr;
        int size;

        Stack(int size){
            this->size=size;
            arr=new int[size];
            top=-1;
        }

        void push(int ele){
            if (top==size-1){
                cout<<"Stack Overflow\n";
            }
            else{
                arr[++top]=ele;
            }
        }

        void pop(){
            if (top==-1){
                cout<<"Underflow\n";
            }
            else{
                top--;
            }
        }

        int peek(){
            if (top==-1){
                cout<<"Stack is empty\n";
                return -1;
            }
            else{
                return arr[top];
            }

        }

        bool isEmpty(){
            if (top==-1){
                return true;
            }
            return false;
        }
};

int main()
{
    Stack st(5);
    
    st.push(1);
    st.push(2);
    st.push(3);

    cout<<"Top element in stack= "<<st.peek()<<endl;

    cout<<st.isEmpty()<<endl;

    st.pop();
    cout<<"Top element in stack= "<<st.peek()<<endl;

    return 0;
}