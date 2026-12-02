class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int>dp(amount+1,amount+1);
        dp[0]=0;
        for(int coin:coins){
            for(int t=coin;t<=amount;t++){
                dp[t]=min(dp[t],dp[t-coin]+1);
            }
        }
        return (dp[amount]>amount)?-1:dp[amount];
    }
};