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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>>arr;
        if(root==NULL) return arr;
        queue<pair<TreeNode*,pair<int,int>>>q;
        q.push({root,{0,0}});
        map<int,map<int,multiset<int>>>m;
        m[0][0].insert(root->val);
        while(!q.empty()){
            int size=q.size();
            while(size--){
                auto [node,pos]=q.front();
                auto [row,col]=pos;
                q.pop();
                if(node->left!=NULL){
                    q.push({node->left,{row+1,col-1}});
                    m[col-1][row+1].insert(node->left->val);
                }
                if(node->right!=NULL){
                    q.push({node->right,{row+1,col+1}});
                    m[col+1][row+1].insert(node->right->val);
                }
            }
        }
        for(auto i:m){
            // i.first -> col, i.second -> map
            vector<int>v;
            for(auto j:i.second){
                // j.first -> row, j.second -> multiset
                for(auto k:j.second) v.push_back(k);
            }
            arr.push_back(v);
        }
        return arr;
    }
};