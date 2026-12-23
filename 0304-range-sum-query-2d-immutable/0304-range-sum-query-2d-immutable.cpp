class NumMatrix {
public:
    vector<vector<int>>dp;
    NumMatrix(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        dp.assign(n+1,vector<int>(m+1,0));
        for(int i=1;i<=n;i++){
            int sum=0;
            for(int j=1;j<=m;j++){
                dp[i][j]=dp[i-1][j]+sum+matrix[i-1][j-1];
                sum=sum+matrix[i-1][j-1];
            }
        }
        
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int totalSum=dp[row2+1][col2+1];
        int first=dp[row2+1][col1];
        int second=dp[row1][col2+1];
        int common=dp[row1][col1];
        return totalSum+common-first-second;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */