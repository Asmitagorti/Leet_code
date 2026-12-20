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
    unordered_map<int,int>m;
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        for(int i=0;i<inorder.size();i++) m[inorder[i]]=i;
        return build(inorder,0,inorder.size()-1,postorder,0,postorder.size()-1);
    }
    TreeNode* build(vector<int>&inorder,int instart,int inend,vector<int>&postorder,int pstart,int pend){
        if(instart>inend || pstart >pend) return NULL;
        TreeNode* root = new TreeNode(postorder[pend]);
        int pos=m[postorder[pend]];
        int numsLeft=pos-instart;
        root->left=build(inorder,instart,pos-1,postorder,pstart,pstart+numsLeft-1);
        root->right=build(inorder,pos+1,inend,postorder,pstart+numsLeft,pend-1);
        return root;
    }
};