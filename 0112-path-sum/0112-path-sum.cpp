/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void dfs(TreeNode* root, int sum, bool &flag){
        if(root->left==NULL && root->right==NULL){
            if(sum==0) flag=true;
            return;
        }
        if(root->left!=NULL){
            dfs(root->left,sum-(root->left->val),flag);
        }
        if(root->right!=NULL){
            dfs(root->right,sum-(root->right->val),flag);
        }
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        bool flag=false;
        if(root==NULL) return false;
        dfs(root,targetSum-(root->val),flag);
        return flag;
    }
};