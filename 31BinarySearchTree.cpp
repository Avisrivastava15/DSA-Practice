#include <iostream>
using namespace std;

class Node {
    public: int data;
    Node* left;
    Node* right;

    Node (int data){
        this->data=data;
        this->left=NULL;
        this->right=NULL;
    }
};

Node * insertIntoBST(Node* root, int data){
    if (root==NULL) {
        root= new Node (data);
        return root;
    }
    if (data<root->data){
        root->left=insertIntoBST(root->left,data);
    }
    else {
        root->right=insertIntoBST(root->right,data);
    }
    return root;
}

void takeInput(Node* root){
    int data;
    cin>>data;

    while (data!=-1){
        insertIntoBST(root,data);
        cin>>data;
    }
}

void inorder(Node * root){
    if (root==NULL) return ;

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int findmax(Node * root){
    if (root==NULL) return -1;

    Node * ptr= root;
    while (ptr->right) ptr=ptr->right;

    return ptr->data;
}

int findmin(Node * root){
    if (root==NULL) return -1;

    Node * ptr=root;

    while (ptr->left) ptr=ptr->left;

    return ptr->data;
}

bool search(Node * root,int target){
    if (root==NULL) return false;

    if (root->data==target) return true;

    else if (target<root->data){
        search (root->left,target);
    }
    else if (target>root->data){
        search (root->right,target);
    }

    return false;

}

Node* deleteNode(Node* root, int key) {
        if (root==NULL) return root;

        if (root->data==key){
            if (!root->left && !root->right) {
                delete root;
                return NULL;
            }
            else if (root->right && !root->left) {
                Node  * temp=root->right;
                delete root;
                return temp;
            }
            else if (root->left && !root->right){
                Node* temp=root->left;
                delete root;
                return temp;
            }
            else {
                Node * temp=root->right;
                Node * temp2=root->left;

                Node * ptr=temp;
                while (ptr->left!=NULL) ptr=ptr->left;

                ptr->left=temp2;
                
                delete root;
                return temp;
            }
        }

        else if (root->data<key){
            root->right=deleteNode(root->right,key);
        }
        else root->left=deleteNode(root->left,key);

        return root;
    }

int main()
{
    cout<<"Enter data"<<endl;
    int data;
    cin>>data;
    Node* root=new Node(data);
    takeInput(root);

    inorder(root);

    int min=findmin(root);
    int max=findmax(root);

    // cout<<"minimum value in BST= "<<min<<endl;
    // cout<<"maximum value in BST= "<<max<<endl;
    
    return 0;
}