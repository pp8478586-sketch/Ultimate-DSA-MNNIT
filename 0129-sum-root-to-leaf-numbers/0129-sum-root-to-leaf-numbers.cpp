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
    void helper(TreeNode*root,int &sum,int number){
        if(root->left==NULL&&root->right==NULL){
            sum+=number;
            return;
        }
       
        if(root->left)helper(root->left,sum,number*10+root->left->val);
        if(root->right)helper(root->right,sum,number*10+root->right->val);
    }
public:
    int sumNumbers(TreeNode* root) {
        int sum=0;
        if(root==NULL)return 0;
        helper(root,sum,root->val);
        return sum;
    }
};