class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>dp(n+2,vector<int>(m+2,0));
        for(int r=n;r>=1;r--){
            for(int c=m;c>=1;c--){
                if(grid[r-1][c-1]==1){
                    dp[r][c]=1+min({dp[r+1][c],dp[r+1][c+1],dp[r+1][c-1]});
                }
            }    
        }
        vector<vector<int>>dp2(n+2,vector<int>(m+2,0));
        for(int r=1;r<=n;r++){
            for(int c=1;c<=m;c++){
                if(grid[r-1][c-1]==1){
                    dp2[r][c]=1+min({dp2[r-1][c],dp2[r-1][c-1],dp2[r-1][c+1]});
                }
            }    
        }
        int ans=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(dp[i][j]>=2){
                    ans+=dp[i][j]-1;
                }
                if(dp2[i][j]>=2){
                    ans+=dp2[i][j]-1;
                }
            }
        }
        return ans;
        
    }
};