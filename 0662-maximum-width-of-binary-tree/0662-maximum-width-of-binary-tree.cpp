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
    int widthOfBinaryTree(TreeNode* root) {
        if(root==NULL) return 0;
        queue<pair<TreeNode*,int>>q;
        q.push({root,0});
        int m=1;
        while(!q.empty()){
            int size=q.size();
            unsigned long long mini=0,maxi=0;
            vector<int>v;
            for(int i=0;i<size;i++){
                auto [node,ind]=q.front();
                q.pop();
                mini=(2LL*ind)+1;
                maxi=(2LL*ind)+2;
                if(node->left) {q.push({node->left,mini});v.push_back(mini);}
                if(node->right) {q.push({node->right,maxi});v.push_back(maxi);}
                // else if(node->right==NULL) continue;
            }
            // if(!v.empty()) cout<<v[0]<<" "<<v[v.size()-1]<<endl;
            // cout<<endl;
            if(!v.empty()) m=max(m,v[v.size()-1]-v[0]+1);
        }
        return m;
    }
};