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
        queue<TreeNode*>q;
        q.push(root);
        arr.push_back(root->val);
        while(!q.empty()){
            int size=q.size();
            while(size--){
                TreeNode* front=q.front();
                q.pop();
                if(front->right!=NULL) {
                    q.push(front->right);
                }
                if(front->left!=NULL) q.push(front->left);
            }
            while(!q.empty()){
                TreeNode* front=q.front();
                arr.push_back(front->val);
                break;
            }
        }
    }
    vector<int> rightSideView(TreeNode* root) {
        // pre-order?? root r l 
        vector<int>arr;
        fun(arr,root);
        return arr;
    }
};