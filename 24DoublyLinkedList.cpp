#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
        Node* prev;

        Node(int data){
            this->data=data;
            this->next=NULL;
            this->prev=NULL;
        }
};

void print(Node* & head){
    Node * ptr= head;
    while (ptr->next!=NULL){
        cout<<ptr->data<<"->";
        ptr=ptr->next;
    }cout<<ptr->data<<endl;

}

int getLength(Node * &head){
    Node * ptr= head;
    int cnt=0;
    while (ptr!=NULL){
        cnt++;
        ptr=ptr->next;
    }
    return cnt;
}

void insertAtHead(Node * & head,int val){

    if(head==NULL){
        Node * temp=new Node(val);
        head=temp;
    }

    else{
        Node * temp=new Node(val);
        temp->prev=NULL;
        temp->next=head;
        head->prev=temp;
        head=temp;
    }

}

void insertAtTail(Node * &head, int val){

    if(head==NULL){
        Node * temp=new Node(val);
        head=temp;
    }

    else{
        Node * newTail=new Node(val);
        Node * ptr=head;
        while (ptr->next!=NULL){
            ptr=ptr->next;
        }
        ptr->next=newTail;
        newTail->next=NULL;
        newTail->prev=ptr;
    }
}

void insertAtPosition(Node * & head, int val,int pos){
    if (pos==1){
        insertAtHead(head,val);
        return;
    }
    Node * node=new Node(val); 
    Node * temp=head;
    int cnt=2;
    while(cnt<pos){
        cnt++;
        temp=temp->next;
    }
    node->next=temp->next;
    temp->next->prev=node;
    temp->next=node;
    node->prev=temp;

}

void deleteAtHead(Node * & head){
    Node * temp=head;
    head=temp->next;
    delete temp;
    head->prev=NULL;
}

void deleteAtTail(Node * & head){
    Node * temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    temp->next=NULL;
    
}

void deleteAtPosition(Node * & head,int pos){
    if(pos==1){
        deleteAtHead(head);
    }
    
    else{
        Node * temp=head;
        int cnt=2;
        while (cnt<pos){
            temp=temp->next;
        }
        Node * del=temp->next;
        temp->next->next->prev=temp;
        temp->next=temp->next->next;
        delete del;
    }

}

int main()
{
    Node * head = new Node(10);
    print(head);

    cout<<"Length of doubly linked list= "<<getLength(head)<<endl;

    insertAtHead(head,11);
    print(head);

    insertAtPosition(head,12,2);
    print(head);

    // deleteAtHead(head);
    // print(head);

    // deleteAtTail(head);
    // print(head);

    deleteAtPosition(head,2);
    print(head);

    return 0;
}