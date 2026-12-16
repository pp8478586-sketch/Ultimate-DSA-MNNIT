class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<int>prev(n,0);
        prev[0]=grid[0][0];
        for(int j=1;j<n;j++){
            prev[j]=grid[0][j]+prev[j-1];
        }
        for(int i=1;i<m;i++){
            vector<int>temp(n,0);
            temp[0]=prev[0]+grid[i][0];
            for(int j=1;j<n;j++){
                temp[j]=grid[i][j]+min(temp[j-1],prev[j]);
            }
            prev=temp;
        }
        return prev[n-1];
    
    }
};