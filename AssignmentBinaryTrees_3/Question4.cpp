// 4.4.Construct Binary Tree from Preorder & Postorder Traversal [LeetCode 889]
#include<iostream>
#include<vector>
using namespace std;
struct TreeNode{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL){};
};
class Solution{
public:
    TreeNode *build(vector<int>&pre, int prelo, int prehi, vector<int>&post, int postlo, int posthi){
        // base case
        if(prelo > prehi || postlo > posthi) return NULL;
        TreeNode *root = new TreeNode(pre[prelo]);
        if(prelo == prehi) return root;
        int i = postlo;
        while(i <= posthi){
            if(post[i] == pre[prelo + 1]) break;
            i++;
        }
        int leftCount = i - postlo + 1;
        root->left = build(pre, prelo + 1, prelo + leftCount, post, postlo, i);
        root->right = build(pre, prelo + leftCount + 1, prehi, post, i + 1, posthi - 1);
        return root;
    }
    TreeNode *buildTree(vector<int> &preorder, vector<int> &postorder){
        int  n = preorder.size();
        return build(preorder, 0, n - 1, postorder, 0, n - 1);
    }
    void display(TreeNode *root){
        if(root == NULL) return;
        cout << root->val << " ";
        display(root->left);
        display(root->right);
    }
};
int main(){
    vector<int> preorder = {1, 2, 4, 5, 3, 6, 7};
    vector<int> postorder = {4, 5, 2, 6, 7, 3, 1};
    
    Solution sol;
    TreeNode *root = sol.buildTree(preorder, postorder);
    
    // You can add code here to print the tree or verify the structure.
    // For example:
    sol.display(root);
    
    return 0;
}