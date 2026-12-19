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
    void dfs(TreeNode* root, int &ct, int freq[]){
        if(root==NULL) return;
        freq[root->val]++;
        if(root->left==NULL && root->right==NULL){
            int e=0,o=0;
            for(int i=0;i<=9;i++){
                if(freq[i]&1) o++;
                else e++;
            }
            if(o<=1) ct++;
        }
        // pre-order
        else{
            dfs(root->left,ct,freq);
            dfs(root->right,ct,freq);
        }
        freq[root->val]--;
    }
    int pseudoPalindromicPaths (TreeNode* root) {
        //  string from root->leaf must have ( unique characters<=size/2)
        if(root==NULL) return 0;
        int ct=0;
        int freq[10]={0};
        dfs(root,ct,freq);
        return ct;
    }
};