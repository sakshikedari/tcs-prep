#include<bits/stdc++.h>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x){
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

TreeNode* buildTree() {

    int val;
    cin >> val;

    if(val == -1) return nullptr;

    TreeNode* root = new TreeNode(val);
    queue<TreeNode*> q;
    q.push(root);

    while(!q.empty()) {

        TreeNode* node = q.front();
        q.pop();

        int leftval, rightval;
        cin >> leftval >> rightval;

        if(leftval != -1){
            node->left = new TreeNode(leftval);
            q.push(node->left);
        }

        if(rightval != -1){
            node->right = new TreeNode(rightval);
            q.push(node->right);
        }
    }

    return root;
}

class Solution {
public:
    TreeNode* lcaNode(TreeNode* root, int p, int q) {

        if(root == nullptr) return nullptr;

        if(root->val == p || root->val == q)
            return root;

        TreeNode* l = lcaNode(root->left, p, q);
        TreeNode* r = lcaNode(root->right, p, q);

        if(l && r) return root;

        return l ? l : r;
    }
};

int main() {

    int p, q;
    cin >> p >> q;
    
    TreeNode* root = buildTree();

    Solution sol;
    TreeNode* ans = sol.lcaNode(root, p, q);

    if(ans)
        cout << ans->val;
    else
        cout << "LCA not found";

    return 0;
}
