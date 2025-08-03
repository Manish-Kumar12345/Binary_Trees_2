#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node *left;
    Node *right;
    // constructor
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
// breadth first search Traversal function
void displayNthElement(Node *root, int curLevel,int reLevel){
    if(root == NULL) return;
    if(curLevel == reLevel) cout<<root->val<<" ";
    displayNthElement(root->left,curLevel + 1,reLevel);
    displayNthElement(root->right,curLevel + 1, reLevel);
}
int main(){
    Node *a = new Node(1);
    Node *b = new Node(2);
    Node *c = new Node(3);
    Node *d = new Node(4);
    Node *e = new Node(5);
    Node *f = new Node(6);
    Node *g = new Node(7);
    // create a tree
    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;
    // display the tree
    cout<<"Preorder traversal: ";
    displayNthElement(a,1,3);
    
}