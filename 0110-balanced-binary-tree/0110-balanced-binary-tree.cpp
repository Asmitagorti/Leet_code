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
    int dfs(TreeNode* root, int &cnt){
        if(root==NULL) return 0;
        int left=dfs(root->left,cnt);
        int right=dfs(root->right,cnt);
        if(abs(left-right)>1) cnt=INT_MIN;
        return 1+max(left,right);
    }
    bool isBalanced(TreeNode* root) {
        if(root==NULL) return true;
        int ct=0;
        int height=dfs(root,ct);
        bool flag=true;
        if(ct==INT_MIN) flag=false;
        return flag;

    }
};