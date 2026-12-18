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
    void helper(TreeNode*node,int &ans,int depth){
        if(node==NULL)return ;
        if(node->left==NULL&&node->right==NULL){
            ans=min(ans,depth);
            return ;
        }
        helper(node->left,ans,depth+1);
        helper(node->right,ans,depth+1);
    }
public:
    int minDepth(TreeNode* root) {
        if(root==NULL)return 0;
        int ans=INT_MAX;
        helper(root,ans,1);
        return ans;
    }
};