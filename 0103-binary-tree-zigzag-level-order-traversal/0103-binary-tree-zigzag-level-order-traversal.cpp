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
    void fun(vector<vector<int>>&arr, TreeNode* root){
        if(root==NULL) return;
        queue<TreeNode*>q;
        q.push(root);
        bool flag=false;
        vector<int>hi;
        hi.push_back(root->val);
        arr.push_back(hi);
        int ct=0;
        while(!q.empty()){
            int size=q.size();
            ct++;
            // cout<<ct<<endl;
            if(ct%2==1) flag=true;
            else flag=false;
            vector<int>a;
            while(size--){
                TreeNode* front=q.front();
                q.pop();
                if(front->left!=NULL){
                    q.push(front->left);
                    a.push_back(front->left->val);
                }
                if(front->right!=NULL){
                    q.push(front->right);
                    a.push_back(front->right->val);
                }
            }
            if(flag) reverse(a.begin(),a.end());
            if(!a.empty()) arr.push_back(a);
        }
    }
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>>arr;
        fun(arr,root);
        return arr;
    }
};