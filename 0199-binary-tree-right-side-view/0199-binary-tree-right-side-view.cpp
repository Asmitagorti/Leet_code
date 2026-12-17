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
    vector<int> rightSideView(TreeNode* root) {
        vector<int>v;
        if(root==NULL) return v;
        queue<TreeNode*>q;
        q.push(root);
        v.push_back(root->val);
        while(!q.empty()){
            int size=q.size();
            vector<int>hi;
            while(size--){
                TreeNode* front=q.front();
                q.pop();
                if(front->right!=NULL){
                    q.push(front->right);
                    hi.push_back(front->right->val);
                }
                if(front->left!=NULL){
                    q.push(front->left);
                    hi.push_back(front->left->val);
                }
            }
            if(!hi.empty()) v.push_back(hi[0]);
        }
        return v;
    }
};