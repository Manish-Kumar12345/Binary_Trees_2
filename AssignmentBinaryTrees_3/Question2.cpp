// 2. Path Sum I [LeetCode 112]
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
    bool pathSum(TreeNode *root, int &sum, int targetSum){
        if(root == NULL) return false;
        sum += root->val;
        // leaf node condtition
        if(root->left == NULL || root->right == NULL){
            if(sum == targetSum) return true;
            else return false;
        } 
        bool leftSide = pathSum(root->left, sum, targetSum);
        bool rightSide = pathSum(root->right, sum, targetSum);
        return leftSide || rightSide;
    }
    bool hasPathSum(TreeNode *root, int targetSum){
        int sum = 0;
        bool result = pathSum(root, sum, targetSum);
        return result;
    }
};
int main(){
    TreeNode *a = new TreeNode(5);
    TreeNode *b = new TreeNode(4);
    TreeNode *c = new TreeNode(8);
    TreeNode *d = new TreeNode(11);
    TreeNode *e = new TreeNode(13);
    TreeNode *f = new TreeNode(4);
    TreeNode *g = new TreeNode(7);
    TreeNode *h = new TreeNode(2);
    TreeNode *i = new TreeNode(1);

    a->left = b;
    a->right = c;
    b->left = d;
    d->left = g;
    d->right = h;
    c->left = e;
    c->right = f;
    f->right = i;

    Solution sol;
    int targetSum = 22;
    bool result = sol.hasPathSum(a, targetSum);
    
    cout << (result ? "True" : "False") << endl;

    return 0;
}