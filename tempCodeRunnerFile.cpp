void displayNthElement(Node *root, int curLevel,int reLevel){
    if(root == NULL) return;
    if(curLevel == reLevel) {
        cout<<root->val<<" ";
        return;
    }
    displayNthElement(root->right,curLevel + 1,reLevel);
    displayNthElement(root->left,curLevel + 1, reLevel);
    
}
int levels(Node *root){
    if(root == NULL) return 0;
    return 1 + max(levels(root->left),levels(root->right));
}
void levelOrder(Node *root){
    int n = levels(root);
    for(int i = 1; i <= n; i++){
        displayNthElement(root,1,i);
        cout<<endl;
    }
}