class Solution {
public:
    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        int n=dungeon.size();
        int m=dungeon[0].size();
        vector<int>dp(m+1,INT_MAX);
        dp[m-1]=1; // before entering the princess room knight require this much need ;
        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                dp[j]=max(1,min(dp[j],dp[j+1])-dungeon[i][j]);
            }
        }
        return dp[0];        
        
    }
};