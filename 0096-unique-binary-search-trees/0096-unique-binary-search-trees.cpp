class Solution {
    
public:
    int numTrees(int n) {
        vector<vector<int>>dp(n+2,vector<int>(n+2,1));
        
        for(int len=2;len<=n;len++){
            for(int i=1;i+len-1<=n;i++){
                int j=i+len-1;
                int ans=0;
                for(int k=i;k<=j;k++){
                    ans+=(dp[i][k-1]*dp[k+1][j]);
                }
                dp[i][j]=ans;
            }
        }
        return dp[1][n];

    }
};