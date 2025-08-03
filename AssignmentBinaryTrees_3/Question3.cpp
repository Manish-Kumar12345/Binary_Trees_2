// 3. Construct Binary Tree from Inorder & Postorder Traversal [LeetCode 106]
#include<iostream>
using namespace std;
struct TreeNode{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL){};
};
class Solution{
public:
    TreeNode *build(vector<int> &in, int inlo, int inhi, vector<int> &post, int postlo, int posthi){
        // base case
        if(postlo > posthi || inlo > inhi) return NULL;
        TreeNode *root = new TreeNode(post[posthi]);
        int i = inlo;
        while(i <= inhi){
            if(in[i] == post[posthi]) break;
            i++;
        }
        int leftCount = i - inlo;

        root->left = build(in, inlo, i - 1, post, postlo, postlo + leftCount - 1);
        root->right = build(in, i + 1, inhi, post, postlo + leftCount, posthi - 1);
        return root;
    }
    TreeNode *buildTree(vector<int> &inorder, vector<int>postorder){
        int n = inorder.size();
        return build(inorder, 0, n - 1, postorder, 0, n - 1);
    }
    void display(TreeNode *root){
        if(root == NULL) return;
        cout << root->val << " ";
        display(root->left);
        display(root->right);
    }
};
int main(){
    vector<int> inorder = {9, 3, 15, 20, 7};
    vector<int> postorder = {9, 15, 7, 20, 3};
    
    Solution sol;
    TreeNode *root = sol.buildTree(inorder, postorder);
    
    // You can add code here to print the tree or verify the structure.
    sol.display(root);

    return 0;
}