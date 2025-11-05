#include<iostream>
#include <queue>
using namespace std;

class Node{
    public: 
    int data;
    Node* left;
    Node* right;

    Node (int d){
        this->data=d;
        this->left=NULL;
        this->right=NULL;
    }
};

Node* buildTree(Node* root) {

    cout << "Enter the data: ";
    int data;
    cin >> data;
    root = new Node(data);    

    if(data == -1) {
        return NULL;
    }

    cout << "Enter data for inserting in left of " << data << endl;
    root->left = buildTree(root->left);
    cout << "Enter data for inserting in right of " << data << endl;
    root->right = buildTree(root->right);
    return root;

}

void LevelOrderTraversal(Node * root){
    queue<Node*> q;
    q.push(root);
    cout<<"\nLevel Order Traversal: ";
    while (!q.empty()){
        Node* temp=q.front();
        cout<<temp->data<<" ";
        q.pop();


        if (temp->left){
            q.push(temp->left);
        }

        if (temp->right){
            q.push(temp->right);
        }
    }
    cout<<endl;
}

void preOrderTraversal(Node * root){
    if (root==NULL)
    return ;

    cout<<root->data<<" ";
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
    
}

void inOrderTraversal(Node * root){
    if (root==NULL)
        return ;

    inOrderTraversal(root->left);
    cout<<root->data<<" ";
    inOrderTraversal(root->right);
    
}

void postOrderTraversal(Node * root){
    if (root==NULL)
        return ;

    postOrderTraversal(root->left);
    postOrderTraversal(root->right);
    cout<<root->data<<" ";

}

int main()
{
    Node* root= NULL;

    //creating a tree
    //1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1

    root=buildTree(root);

    LevelOrderTraversal(root);

    cout<<"Pre Order Traversal: ";
    preOrderTraversal(root);
    cout<<endl;

    cout<<"In Order Traversal: ";
    inOrderTraversal(root);
    cout<<endl;

    cout<<"Post Order Traversal: ";
    postOrderTraversal(root);
    cout<<endl;

    return 0;
}