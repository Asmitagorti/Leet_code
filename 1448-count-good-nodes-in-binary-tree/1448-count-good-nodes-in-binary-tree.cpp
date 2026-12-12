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
    void fun(TreeNode* root, int val, int &ct){
        if(root==NULL) {
            return;
        }
        if(root->val>=val) {
            ct+=1;
        }
        // cout<<root->val<<" "<<val<<endl;
        val=max(val,root->val);
        fun(root->left,val,ct);
        fun(root->right,val,ct);
    }
    int goodNodes(TreeNode* root) {
        // dfs, inorder
        if(root==NULL) return 0;
        int val=root->val;
        int ct=0;
        fun(root,val,ct);
        return ct;
    }
};