//3.Level order traversal (Right to Left)
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
struct Node{
    int val;
    Node *left;
    Node *right;
    Node(int x) : val(x), left(NULL), right(NULL) {};
};
class Solution {
public:

    void nthLevel(Node *root, vector<int> &v, int curr, int level){
        if(root == NULL) return;
        if(curr == level){
            v.push_back(root->val);
            return;
        }
        // recursive case
        nthLevel(root->right, v, curr + 1, level);
        nthLevel(root->left, v, curr + 1, level);
    }
    int levels(Node *root){
        if(root == NULL) return 0;
        return 1 + max(levels(root->left), levels(root->right));
    }
    void lOrder(Node *root, vector<vector<int>> &ans){
        int n = levels(root);
        for(int i = 1; i <= n; i++){
            vector<int> v;
            nthLevel(root, v, 1, i);
            ans.push_back(v);
        }
    }
    vector<vector<int>> levelOrder(Node *root){
        vector<vector<int>> ans;
        lOrder(root, ans);
        return ans;
    }
    // Level Order Traversal using Queue
    vector<int> levelOrderQueue(Node *root){
        vector<int> ans;
        if(root == NULL) return ans;
        queue<Node*>q;
        q.push(root);
        while(q.size() > 0){
            Node *temp = q.front();
            q.pop();
            ans.push_back(temp->val);
            if(temp->right != NULL) q.push(temp->right);
            if(temp->left != NULL) q.push(temp->left);
        }
        return ans;
    }
};
int main(){
    Solution sol;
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

    vector<vector<int>> ans = sol.levelOrder(a);
    
    // display the level order traversal
    for(auto &level : ans){
        for(int val : level){
            cout << val << " ";
        }
        cout << endl;
    }
    // display the level order traversal using queue
    vector<int> ansQueue = sol.levelOrderQueue(a);
    cout << "Level Order Traversal using Queue: ";
    for(int val : ansQueue){
        cout << val << " ";
    }

    return 0;
}