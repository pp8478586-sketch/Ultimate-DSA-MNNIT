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
    void helper(TreeNode*node,vector<vector<int>>&ans,vector<int>&temp,int sum){
        if(node==NULL)return ;
        sum-=node->val;
        temp.push_back(node->val);
            if(node->left==NULL&&node->right==NULL){
               if(sum==0) ans.push_back(temp);
            
                
            }
        helper(node->left,ans,temp,sum);
        helper(node->right,ans,temp,sum);
        temp.pop_back();
    }
public:
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
           vector<vector<int>>ans;
           vector<int>temp;
           helper(root,ans,temp,targetSum);
           return ans;
    }
};