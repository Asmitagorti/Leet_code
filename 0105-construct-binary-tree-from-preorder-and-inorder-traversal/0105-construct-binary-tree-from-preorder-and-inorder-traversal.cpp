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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i=0;i<inorder.size();i++) m[inorder[i]]=i;
        return build(preorder,0,preorder.size()-1,inorder,0,inorder.size()-1);
    }
    TreeNode* build(vector<int>&preorder, int pstart, int pend,vector<int>&inorder,int istart, int iend){
        if(pstart>pend || istart>iend) return NULL;
        TreeNode* root=new TreeNode(preorder[pstart]);
        int pos=m[preorder[pstart]];
        int numsLeft=pos-istart;
        root->left=build(preorder,pstart+1,pstart+numsLeft,inorder,istart,istart+numsLeft);
        root->right=build(preorder,pstart+numsLeft+1,pend,inorder,pos+1,iend);
        return root;

        
    }
};