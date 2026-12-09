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
    void fun(vector<int>&arr, TreeNode* root){
        if(root==NULL) return;
        arr.push_back(root->val);
        fun(arr,root->left);
        fun(arr,root->right);
    }
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int>arr;
        // root l r
        fun(arr,root);
        return arr;
    }
};