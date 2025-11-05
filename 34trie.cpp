#include<iostream>
using namespace std;

class TrieNode{
    public:
    TrieNode * children[26];
    bool isTerminal;

    TrieNode(){
        for (int i=0;i<26;i++){
            children[i]=NULL;
        }
        isTerminal=false;
    }
};

void insertWord(TrieNode* root,string word){
    TrieNode* currentnode=root;
    for (auto c:word){
        if (currentnode->children[c-'a']==NULL){
            TrieNode * newnode=new TrieNode();
            currentnode->children[c-'a']=newnode;
        }
    }
    currentnode->isTerminal=true;

}

bool searchWord(TrieNode* root,string word){
    TrieNode * currentnode=root;
    for (auto c:word){
        if (currentnode->children[c-'a']==NULL) return false;

        currentnode=currentnode->children[c-'a'];
    }
    return currentnode->isTerminal;
}

int main()
{
    TrieNode* root=new TrieNode();
    insertWord(root,"abcd");

    cout<<"Presnt or not "<<searchWord(root,"abcd");
    return 0;
}