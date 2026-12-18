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
    int lheight(TreeNode* root){
        if(root==NULL) return 0;
        int ct=0;
        while(root){
            ct++;
            root=root->left;
        }
        return ct;
    }
    int rheight(TreeNode* root){
        if(root==NULL) return 0;
        int ct=0;
        while(root){
            ct++;
            root=root->right;
        }
        return ct;
    }
    int countNodes(TreeNode* root) {
        if(root==NULL) return 0;
        int left=lheight(root);
        int right=rheight(root);
        if(left==right) return (1<<left)-1;
        return 1+countNodes(root->left)+countNodes(root->right);
    }
};