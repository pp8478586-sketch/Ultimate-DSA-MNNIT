class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int>dp(amount+1,amount+1);
        dp[0]=0;
        for(int coin:coins){
            for(int target=amount;target>=coin;target--){
                int i=1;
                int val=amount+1;
                while(target>=coin*i){
                    val=min(val,dp[target-coin*i]+i);
                    i++;
                }
                dp[target]=min(dp[target],val);
            }
        }
        return (dp[amount]>amount)?-1:dp[amount];
    }
};