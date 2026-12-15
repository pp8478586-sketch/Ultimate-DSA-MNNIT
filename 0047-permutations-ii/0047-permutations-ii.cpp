class Solution {
    void helper(vector<int>&nums,vector<bool>&used,int k,vector<vector<int>>&ans,vector<int>&temp){
        if(nums.size()==temp.size()){
            ans.push_back(temp);
            return;
        }
        for(int i=0;i<nums.size();i++){
            if(used[i])continue;
            if(i>0&&nums[i]==nums[i-1]&&!used[i-1])continue;
            temp.push_back(nums[i]);
            used[i]=true;
            helper(nums,used,i,ans,temp);
            temp.pop_back();
            used[i]=false;
        }
    }
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>temp;
        vector<bool>used(nums.size(),false);
        sort(nums.begin(),nums.end());
        helper(nums,used,0,ans,temp);
        return ans;
    }
};