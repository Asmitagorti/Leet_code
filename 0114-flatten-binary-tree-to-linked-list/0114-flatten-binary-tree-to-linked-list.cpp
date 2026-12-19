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
    void preorder(TreeNode* &root, TreeNode* lt){
        if(lt==NULL) return;
        TreeNode* lc=lt->left;
        TreeNode* rc=lt->right;
        root->right=lt;
        root->left=NULL;
        root=lt;
        preorder(root,lc);
        preorder(root,rc);
    }
    void flatten(TreeNode* root) {
        // get pre-order for root->left subtree, and root->right subtree
        // and then just connect the nodes
        if(root==NULL) return;
        TreeNode* leftTree=root->left;
        TreeNode* rightTree=root->right;
        TreeNode* st=root;
        preorder(st,leftTree);
        preorder(st,rightTree);
        st->left=NULL;
    }
};