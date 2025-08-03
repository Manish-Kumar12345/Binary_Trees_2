// 4. Zigzag Level Order Traversal [LeetCode 103]
#include <iostream>
using namespace std;
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};
class Solution {
public:
    void nthLevel(TreeNode *root, vector<int>&v, int curr, int level){
        // base case
        if(root == NULL) return;
        if(level % 2 != 0){
            if(curr == level){
                v.push_back(root->val);
                return;
            }
            // recursive case
            nthLevel(root->left, v, curr + 1, level);
            nthLevel(root->right, v, curr + 1, level);
        } else {
            if(curr == level){
                v.push_back(root->val);
                return;
            }
            // recursive case
            nthLevel(root->right, v, curr + 1, level);
            nthLevel(root->left, v, curr + 1, level);
        }
    }
    int levels(TreeNode *root){
        if(root == NULL) return 0;
        return 1 + max(levels(root->left), levels(root->right));
    }
    void lOrder(TreeNode *root, vector<vector<int>> &ans){
        int n = levels(root);
        for(int i = 1; i <= n; i++){
            vector<int>v;
            nthLevel(root, v, 1, i);
            ans.push_back(v);
        }
    }
    vector<vector<int>> zigzagLevelOrder(TreeNode *root){
        vector<vector<int>> ans;
        lOrder(root, ans);
        return ans;
    }
};
int main(){
    Solution sol;
    TreeNode *a = new TreeNode(1);
    TreeNode *b = new TreeNode(2);
    TreeNode *c = new TreeNode(3);
    TreeNode *d = new TreeNode(4);
    TreeNode *e = new TreeNode(5);
    // create a tree
    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;

    vector<vector<int>> result = sol.zigzagLevelOrder(a);
    
    for(const auto& level : result) {
        for(int val : level) {
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;
}