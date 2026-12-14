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
    void fun1(TreeNode* root, vector<int>&a){
        if(root==NULL) {
            a.push_back(INT_MIN);
            return;
        }
        a.push_back(root->val);
        fun1(root->right,a);
        fun1(root->left,a);
    }
    void fun(TreeNode* root, vector<int>&a){
        if(root==NULL) {
            a.push_back(INT_MIN);
            return;
        }
        a.push_back(root->val);
        fun(root->left,a);
        fun(root->right,a);
    }
    bool isSymmetric(TreeNode* root) {
        // can use space, and create inorders of left, and right, and compare
        if(root==NULL) return false;
        vector<int>l,r;
        bool flag=true;
        if(root->left!=NULL) fun(root->left,l);
        if(root->right!=NULL) fun1(root->right,r);
        if(root && root->left==NULL && root->right==NULL) return true;
        for(int i=0;i<l.size();i++){
            for(int j=0;j<r.size();j++){
                if(l[i]!=r[i]){
                    flag=false;
                    break;
                }
            }
        }
        return (r.empty() || l.empty())?false:flag;
    }
};