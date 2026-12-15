class Solution {
    void helper(int i,vector<int>&nums,vector<bool>&used,vector<int>&temp,vector<vector<int>>&ans){
        if(temp.size()==nums.size()){
            ans.push_back(temp);
            return;
        }
        for(int k=0;k<nums.size();k++){
            if(used[k]){
                continue;
            }
            temp.push_back(nums[k]);
            used[k]=true;
            helper(k,nums,used,temp,ans);
            used[k]=false;
            temp.pop_back();
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        int max_val=*max_element(nums.begin(),nums.end());
        vector<bool>used(nums.size(),false);
        vector<vector<int>>ans;
        vector<int>temp;
        helper(0,nums,used,temp,ans);
        return ans;
    }
};