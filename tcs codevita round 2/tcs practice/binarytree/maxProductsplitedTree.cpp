#include<bits/stdc++.h>

using namespace std;

struct TreeNode{

    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x){
        val=x;
        left=nullptr;
        right=nullptr;
    }
};

TreeNode* buildTree(){

    int val;
    cin>>val;

    if(val==-1) return nullptr;
    TreeNode* root=new TreeNode(val);

    queue<TreeNode*>q;
    q.push(root);

    while(!q.empty()){
        TreeNode* curr=q.front();

        q.pop();

        int leftval,rightval;

        if(leftval != -1){
            curr->left=new TreeNode(leftval);
            q.push(curr->left);
        }
        if(rightval != -1){
            curr->left=new TreeNode(rightval);
            q.push(curr->left);
        }
    }
}


class Solution{
    public:

    long long ttlsum=0;
    long long maxproduct=0;

    int mod=1e9+7;

    long long getSum(TreeNode* root){

        if(root==nullptr) return 0;

        return root->val + getSum(root->left) + getSum(root->right);
    }

    long long dfs(TreeNode* root){

        if(root== nullptr) return 0;

        int leftsum=dfs(root->left);
        int rightsum=dfs(root->right);

        int subsum=root->val+leftsum +rightsum;

        long long product=subsum * (ttlsum-subsum);
        maxproduct=max(maxproduct,product);

        return subsum;
    }

    int maxProduct(TreeNode* root){
        ttlsum=getSum(root);

        dfs(root);

        return maxproduct % mod;
    }
};

int main(){
    
    TreeNode* root=buildTree();

    
   Solution sol;
   
   cout<<sol.maxProduct(root);
}