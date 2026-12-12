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
    unsigned long long sum=0;
    string s="";
    void dfs(TreeNode* root){
        if(root==NULL){
            return;
        }
        s+=(root->val)+'0';
        cout<<s<<endl;
        if(root->right==NULL && root->left==NULL) sum += stoull(s);
        dfs(root->left);
        dfs(root->right);
        s.pop_back();
    }
    int sumNumbers(TreeNode* root) {
        // pure dfs
        dfs(root);
        return sum;
    }
};