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
    vector<vector<int>>arr;
    void dfs(TreeNode* root,int sum,vector<int>&v, int target){
        if(root->left==NULL && root->right==NULL && !v.empty()) {
            if(sum==0) {
                arr.push_back(v);
            }
            return;
        }
        if(root->left!=NULL) {
            v.push_back(root->left->val);
            dfs(root->left,sum-(root->left->val),v,target);
            v.pop_back();
        }
        // if(sum!=0) v.pop_back();
        if(root->right!=NULL){
            v.push_back(root->right->val);
            dfs(root->right,sum-(root->right->val),v,target);
            v.pop_back();
        }
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int>v;
        if(root==NULL) return arr;
        v.push_back(root->val);
        dfs(root,targetSum-(root->val),v,targetSum);
        return arr;
    }
};
