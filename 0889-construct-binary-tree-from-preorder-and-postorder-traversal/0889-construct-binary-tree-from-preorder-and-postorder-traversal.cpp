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
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        TreeNode* root = new TreeNode(preorder[0]);
        if(preorder.size()==1) return root;
        for(int i=0;i<postorder.size();i++) m[postorder[i]]=i;
        return build(preorder,0,preorder.size()-1,postorder,0,postorder.size()-1);
    }
    TreeNode* build(vector<int>&preorder,int prestart,int prend,vector<int>&postorder,int postart,int poend){
        if(prestart==prend) return new TreeNode(preorder[prestart]);
        if(prestart>prend || postart>poend) return NULL;
        TreeNode* root = new TreeNode(preorder[prestart]);
        int pos=m[preorder[prestart+1]];
        int numsLeft=pos-postart;
        root->left=build(preorder,prestart+1,prestart+numsLeft+1,postorder,postart,pos);
        root->right=build(preorder,prestart+numsLeft+2,prend,postorder,pos+1,poend-1);
        return root;
    }
};