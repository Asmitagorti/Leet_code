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
        // levelOrder
        queue<pair<TreeNode*,pair<int,int>>>q;
        map<int,map<int,multiset<int>>>m;
        vector<vector<int>>arr;
        if(root==NULL) return arr;
        q.push({root,{0,0}});
        m[0][0].insert(root->val);
        while(!q.empty()){
            int size=q.size();
            for(int i=0;i<size;i++){
                auto [node,pos]=q.front();
                auto [row,col]=pos;
                q.pop();
                if(node->left!=NULL) {q.push({node->left,{row+1,col-1}});m[col-1][row+1].insert(node->left->val);}
                if(node->right!=NULL) {q.push({node->right,{row+1,col+1}});m[col+1][row+1].insert(node->right->val);}
            }
            // cout<<endl;
        }
        for(auto i:m){
            // i.first -> int, i.second -> map
            vector<int>bye;
            for(auto j:i.second){
                // j.first -> int, j.second -> multiset
                multiset<int>hi=j.second;
                for(int k:hi) bye.push_back(k);
            }
            arr.push_back(bye);
        }
        return arr;
    }
};