class Solution {
    int dp[1001];
    int helper(vector<int>&nums,int rem){
        if(rem==0)return 1;
        if(dp[rem]!=-1)return dp[rem];
        int ways=0;
        for(int x:nums){
            if(x<=rem)ways+=helper(nums,rem-x);
        }
        return dp[rem]=ways;
    }
public:
    int combinationSum4(vector<int>& nums, int target) {
        memset(dp, -1, sizeof(dp));
        return helper(nums,target);
    }
};