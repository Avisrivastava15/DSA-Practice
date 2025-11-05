#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    //constructor
    Node (int data){
        this->data=data;
        this->next=NULL;
    }
}; 

void print(Node * &head){
    Node * ptr=head;
    while (ptr->next!=NULL){
        cout<<ptr->data;
        cout<<" -> ";
        ptr=ptr->next;
    }cout<<ptr->data<<endl;
}

void insertAtHead(int data , Node* &head){
    Node* newHead = new Node(data);
    newHead->next= head;
    head = newHead;
}

void insertAtTail(int data , Node* &head){
    Node* newTail = new Node(data);
    Node * ptr=head;
    while (ptr->next!=NULL){
        ptr=ptr->next;
    }
    ptr->next=newTail;
}

void insertAtPosition(int data, int position, Node* & head){
    if (position==1){
        insertAtHead(data,head);
        return;
    }

    int count=2;
    Node * temp=head;
    while (count<position){
        temp=temp->next;
        count++;
    }
    Node * newNode = new Node(data);
    newNode->next=temp->next;
    temp->next=newNode;
}

void deleteNode(Node* & head,int pos){
  if (pos==1){
    Node* temp=head;
    head=head->next;
    delete(temp);
  }

  else{
    //deleting any middle node
    Node * curr = head;
    Node * prev = NULL;

    int cnt=1;
    while(cnt<pos){
        prev=curr;
        curr=curr->next;
        cnt++;
    }
    prev->next=curr->next;
    delete curr;
  }

}
int main()
{
    Node* head = new Node(10);
    cout<<head->data<<endl;
    cout<<head->next<<endl;

    cout<<"Entering new head\n";
    insertAtHead(20, head);

    cout<<head->data<<endl;
    print(head);
    

    insertAtTail(30,head);
    print(head);

    cout<<"Inserting 40 and 2nd position\n";
    insertAtPosition(40,2,head);
    print(head);

    cout<<"Deleting second node\n";
    deleteNode(head,2);
    print(head);


    return 0;
}

