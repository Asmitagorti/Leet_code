/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    void check(TreeNode* root,map<TreeNode*,TreeNode*>&m){
        queue<TreeNode*>q;
        if(root==NULL) return;
        q.push(root);
        while(!q.empty()){
            int size=q.size();
            while(size--){
                TreeNode* front=q.front();
                q.pop();
                if(front->left!=NULL){
                    m[front->left]=front;
                    q.push(front->left);
                }
                if(front->right!=NULL){
                    m[front->right]=front;
                    q.push(front->right);
                }
            }
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int>v;
        if(root==NULL) return v;
        map<TreeNode*,TreeNode*>m;
        map<TreeNode*,bool>vis;
        check(root,m);
        queue<TreeNode*>q;
        vis[target]=true;
        q.push(target);
        int dist=0;
        bool f=false;
        while(!q.empty()){
            int size=q.size();
            if(dist++==k) break;
            while(size--){
                TreeNode* front=q.front();
                // cout<<front->val<<" ";
                q.pop();
                if(front->left!=NULL && !vis[front->left]){
                    vis[front->left]=true;
                    q.push(front->left);
                }
                if(front->right!=NULL && !vis[front->right]){
                    vis[front->right]=true;
                    q.push(front->right);
                }
                if(m[front]!=NULL && !vis[m[front]]){
                    vis[m[front]]=true;
                    q.push(m[front]);
                }
            }
        }
        while(!q.empty()){
            TreeNode* front=q.front();
            v.push_back(front->val);
            q.pop();
        }
        return v;
    }
};