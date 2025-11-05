#include<iostream>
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

void insertAtTail(int data,Node* & head){

    if(head==NULL){
        Node * newNode=new Node(data);
        head=newNode;
        newNode->next=newNode;
    }

    Node* temp=head;
    while (temp->next!=head){
        temp=temp->next;
    }
    Node * newTail=new Node(data);
    temp->next=newTail;
    newTail->next=head;

}

void deleteatPosition(Node * & head,int pos){
    Node * temp=head;
    if (pos ==1){
        while (temp->next!=head){
            temp=temp->next;
        }
        temp->next=temp->next->next;
        head=temp->next;
    }
    else{
        int cnt=2;
        while (cnt<pos){
            temp=temp->next;
            cnt++;
        }
        temp->next=temp->next->next;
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

    print(head);

    insertAtTail(80,head);
    print(head);

    deleteatPosition(head,1);
    print(head);

    return 0;
}