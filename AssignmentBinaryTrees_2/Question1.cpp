// 1.Diameter of Binary Tree O(n) approach using a user defined data type [LeetCode 543]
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
    int levels(TreeNode *root){
        if(root == NULL) return 0;
        return 1 + max(levels(root->left), levels(root->right));
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == NULL) return 0;

        int leftDiam = diameterOfBinaryTree(root->left);
        int rightDiam = diameterOfBinaryTree(root->right);
        int currDiam = levels(root->left) + levels(root->right);

        return max(currDiam, max(leftDiam, rightDiam));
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
    
    cout << "Diameter of Binary Tree: " << sol.diameterOfBinaryTree(a) << endl;

    return 0;
}