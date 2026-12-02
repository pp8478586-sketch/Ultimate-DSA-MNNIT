class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int total=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            total+=nums[i];
        }
        if(total%2!=0)return false;
        int k=total/2;
        // tabulation solution for the problem 
        vector<vector<bool>>dp(n,vector<bool>(k+1,false));
        for(int i=0;i<n;i++){
            dp[i][0]=true;
        }
        if(nums[0]<k)dp[0][nums[0]]=true;
        for(int ind=1;ind<n;ind++){
            for(int target=1;target<=k;target++){
                bool notTake=dp[ind-1][target];
                bool take=false;
                if(target>=nums[ind]){
                    take=dp[ind-1][target-nums[ind]];
                }
                dp[ind][target]=take|notTake;
            }
        }
        return dp[n-1][k];

    }
};