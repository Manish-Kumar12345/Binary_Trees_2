// 1.Left View of Binary Tree
// Given a Binary Tree, print the Left view of it.
// The left view of a binary tree refers to the set of nodes that are visible when the tree is viewed
// from the left side.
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
    int levels(TreeNode *root){
        if(root == NULL) return 0;
        return 1 + max(levels(root->left), levels(root->right));
    }
    void nthLevel(TreeNode *root, int curr, int level, vector<int> &ans){
        if(root == NULL) return;
        if(curr == level){
            ans[curr] = root->val;
            return;
        }
        nthLevel(root->right, curr + 1, level, ans);
        nthLevel(root->left, curr + 1, level, ans);
    }
    void lOrder(TreeNode *root, vector<int> &ans){
        int n = ans.size();
        for(int i = 0; i < n; i++){
            nthLevel(root, 0, i, ans);
        }
    }
    vector<int>leftSideView(TreeNode *root){
        vector<int>ans(levels(root), 0);
        lOrder(root, ans);
        return ans;
    }
    //  Using preoder Traversal
    void preOrder(TreeNode *root, vector<int> &ans, int level){
        if(root == NULL) return;
        ans[level] = root->val;
        preOrder(root->right, ans, level + 1);
        preOrder(root->left, ans, level + 1);
    }
};
int main(){
    TreeNode *a = new TreeNode(1);
    TreeNode *b = new TreeNode(2);
    TreeNode *c = new TreeNode(3);
    TreeNode *d = new TreeNode(4);
    TreeNode *e = new TreeNode(5);
    TreeNode *f = new TreeNode(6);
    TreeNode *g = new TreeNode(7);
    
    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;

    Solution sol;
    vector<int> result = sol.leftSideView(a);
    
    cout << "Left view of the binary tree: ";
    for(int val : result){
        cout << val << " ";
    }

    vector<int> ans(sol.levels(a), 0);
    sol.preOrder(a, ans, 0);
    cout << "\nLeft view using pre-order traversal: ";
    for(int val : ans){
        cout << val << " ";
    }
    
    return 0;
}