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
    void levelOrder(vector<vector<int>>&arr, TreeNode* root){
        if(root==NULL) return;
        queue<TreeNode*>q;
        q.push(root);
        vector<int>bye;
        bye.push_back(root->val);
        arr.push_back(bye);
        while(!q.empty()){
            queue<TreeNode*>qe(q);
            while(!q.empty()) q.pop();
            vector<int>hi;
            while(!qe.empty()){
                TreeNode* front=qe.front();
                if(front->left!=NULL) {
                    q.push(front->left);
                    hi.push_back(front->left->val);
                }
                if(front->right!=NULL) {
                    q.push(front->right);
                    hi.push_back(front->right->val);
                }
                qe.pop();
            }
            if(hi.size()>=1) arr.push_back(hi);
        }
    }
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>arr;
        levelOrder(arr,root);
        return arr;
    }
};