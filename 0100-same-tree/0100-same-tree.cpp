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
    void fun(TreeNode* node, vector<int>&arr){
        if(node==NULL) {arr.push_back(INT_MIN); return;}
        arr.push_back(node->val);
        fun(node->left, arr);
        fun(node->right, arr);
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(p==NULL && q==NULL) return true;
        vector<int>l,r;
        fun(p,l);
        fun(q,r);
        bool flag=false;
        for(int i=0;i<l.size();i++){
            if(l[i]==r[i]){
                flag=true;
            }
            else {
                flag=false;
                break;
            }
        }
        return flag;
    }
};