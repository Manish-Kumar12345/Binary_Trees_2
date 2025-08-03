//2. Level Order Traversal (Using Queue) [LeetCode 102]
#include <iostream>
#include <vector>
#include<queue>
using namespace std;
struct TreeNode{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {};
};
class Solution {
public:
    void nthLevel(TreeNode *root, vector<int> &v, int curr, int level){
        // bas case
        if(root == NULL) return;
        if(curr == level){
            v.push_back(root->val);
            return;
        }
        // recursive case
        nthLevel(root->left, v, curr + 1, level);
        nthLevel(root->right, v, curr + 1, level);
    }

    int levels(TreeNode *root){
        if(root == NULL) return 0;
        return 1 + max(levels(root->left),  levels(root->right));
    }
    void lOrder(TreeNode *root, vector<vector<int>> &ans){
        int n = levels(root);
        for(int i = 1; i <= n; i++){
            vector<int> v;
            nthLevel(root, v, 1, i);
            ans.push_back(v);
        }
    }
    // vector<vector<int>> levelOrder(TreeNode *root){
    //     vector<vector<int>> ans;
    //     lOrder(root, ans);
    //     return ans;
    // }

    // Level Order Traversal using Queue
    vector<int> levelOrder(TreeNode *root){
        vector<int> ans;
        if(root == NULL) return ans;

        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            TreeNode *temp = q.front();
            q.pop();
            ans.push_back(temp->val);
            if(temp->left != NULL) q.push(temp->left);
            if(temp->right != NULL) q.push(temp->right);
        }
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

    // vector<vector<int>> ans = sol.levelOrder(a);
    vector<int> ans = sol.levelOrder(a);
    cout << "Level Order Traversal: ";
    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << " ";
    }
    
    return 0;
}