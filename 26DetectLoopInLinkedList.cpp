#include<iostream>
#include <map>
using namespace std;

class Node{
    public:
        int data;
        Node * next;
        Node (int data){
            this->data=data;
            this->next=NULL;
        }
};

void print(Node * &head){
    Node * temp=head;
    while (temp->next!=head){
        cout<<temp->data<<"->";
        temp=temp->next;
    }cout<<temp->data<<endl;
}

bool detectLoop(Node * & head){
    map <Node*, bool> visited;
    Node* temp= head;

    while(temp!=NULL){
        if (visited[temp]==true){

            return true;
        }
        visited[temp]=true;
    }
    return false;
}

bool floydCycleDetection(Node * & head){
    Node * slow=head;
    Node * fast=head->next;

    while(slow!=NULL && fast!=NULL){
        if (slow == fast){
            return true;
        }
        fast=fast->next->next;
        slow=slow->next;
    }
    return false;
}

void removeLoop(Node* &head){
    Node * ptr=head;
    map<Node*,bool> visited;

    while(ptr!=NULL){
        visited[ptr]=true;

        if (visited[ptr]==true){
            ptr=NULL;
            break;
        }
        ptr=ptr->next;
    }
}

int main()
{
    Node * head = new Node(10);
    Node * node1= new Node(20);
    Node * node2= new Node(30);
    Node * node3= new Node(40);
    Node * node4= new Node(50);
    Node * node5= new Node(60);
    Node * node6= new Node(70);

    head->next=node1;
    node1->next=node2;
    node2->next=node3;
    node3->next=node4;
    node4->next=node5;
    node5->next=node6;
    node6->next=head;

    if(detectLoop(head)){
        cout<<"Cycle is present\n";
        removeLoop(head);
    }
    else{
        cout<<"Cycle absent\n";
    }

    if(floydCycleDetection(head)){
        cout<<"Cycle is present\n";
        removeLoop(head);
    }
    else{
        cout<<"Cycle absent\n";
    }
    
    print(head);

    return 0;
}