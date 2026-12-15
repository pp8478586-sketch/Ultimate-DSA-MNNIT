class Solution {
    void helper(vector<int>nums,int i,vector<vector<int>>&ans){
        if(i==nums.size()){
            ans.push_back(nums);return;
        }
        for(int k=i;k<nums.size();k++){
            swap(nums[i],nums[k]);
            helper(nums,i+1,ans);
            swap(nums[i],nums[k]);
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
       
        vector<vector<int>>ans;
        helper(nums,0,ans);
        return ans;
    }
};