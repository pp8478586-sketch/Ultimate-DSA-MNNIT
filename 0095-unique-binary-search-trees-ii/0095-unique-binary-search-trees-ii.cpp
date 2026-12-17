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
    vector<TreeNode*>helper(int low,int high){
        if(low>high)return {NULL};
        vector<TreeNode*>ans;
        for(int k=low;k<=high;k++){
            vector<TreeNode*>leftNodes=helper(low,k-1);
            vector<TreeNode*>rightNodes=helper(k+1,high);
            for(int i=0;i<leftNodes.size();i++){
                for(int j=0;j<rightNodes.size();j++){
                    TreeNode*newNode=new TreeNode(k);
                    newNode->left=leftNodes[i];
                    newNode->right=rightNodes[j];
                    ans.push_back(newNode);
                }
            }
        }
        return ans;
        
    }
    
public:
    vector<TreeNode*> generateTrees(int n) {
        return helper(1,n);
    }   
};