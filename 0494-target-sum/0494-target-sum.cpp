class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int total=0;
        int n=nums.size();
        for(int i=0;i<nums.size();i++)total+=nums[i];
        if((total+target)%2==1)return 0;
        if(total<abs(target))return 0 ;
        int k=(total+target)/2;
        vector<int>dp(k+1,0);
        dp[0]=1;
        for(int i=0;i<n;i++){
            for(int target=k;target>=nums[i];target--){
                dp[target]=dp[target]+dp[target-nums[i]];
            }
        }
        return dp[k];
    }
};