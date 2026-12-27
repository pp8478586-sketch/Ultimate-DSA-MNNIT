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
    pair<int,int>solver(TreeNode*node){
        if(node==NULL)return {0,0};
        auto left=solver(node->left);
        auto right=solver(node->right);
        int rob=node->val+left.second+right.second;
        int skip=max(left.first,left.second)+max(right.first,right.second);
        return {rob,skip};
    }
public:
    int rob(TreeNode* root) {
        auto res=solver(root);
        return max(res.first,res.second);
    }
};