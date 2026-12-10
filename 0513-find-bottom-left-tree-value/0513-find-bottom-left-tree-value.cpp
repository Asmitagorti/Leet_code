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
    void fun(int &val, TreeNode* root){
        if(root==NULL) return;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int size=q.size();
            while(size--){
                TreeNode* front=q.front();
                q.pop();
                if(front->left!=NULL) q.push(front->left);
                if(front->right!=NULL) q.push(front->right);
            }
            while(!q.empty()){
                TreeNode* st=q.front();
                val=st->val;
                cout<<val<<endl;
                break;
            }
        }
    }
    int findBottomLeftValue(TreeNode* root) {
        int val=0;
        fun(val,root);
        if(root->left==NULL && root->right==NULL) return root->val;
        return val;
    }
};