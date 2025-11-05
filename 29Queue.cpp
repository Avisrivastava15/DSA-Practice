#include<iostream>
using namespace std;
#include <queue>
int main()
{
    queue<int> q;

    q.push(11);

    cout<<"Front of queue is "<<q.front()<<endl;

    q.push(15);
    q.push(13);
    cout<<"Size of queue is "<<q.size()<<endl;

    cout<<"Front of queue is "<<q.front()<<endl;
    
    q.pop();
    cout<<"Size of queue is "<<q.size()<<endl;
    cout<<"Front of queue is <<q.front()"<<endl;

    if (q.empty()){
        cout<<"Queue is empty\n";
    }
    else{
        cout<<"Queue is not empty\n";
    }


    deque <int> d;
    d.push_front(12);
    d.push_back(14);

    cout<<"front element in deque "<<d.front()<<endl;
    cout<<"Back element in deque "<<d.back()<<endl;

    d.pop_front();

    cout<<"front element in deque "<<d.front()<<endl;
    cout<<"Back element in deque "<<d.back()<<endl;

    if (d.empty()){
        cout<<"Dqeue is empty\n";
    }
    else{
        cout<<"Deque is not empty\n";
    }
    return 0;
}